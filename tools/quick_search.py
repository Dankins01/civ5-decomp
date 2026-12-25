#!/usr/bin/env python3
"""tools/quick_search.py: try many C++ variants of one exe function in a single compile.

When a draft is nearly right, what is left is usually a choice the source hides: the
order of two statements, a temporary, `if (a) {}` against `if (!a) return`. A full
`c5d.py match` for each guess is slow. This puts every variant in its own namespace of
one file, compiles that file once, and ranks the variants by how many instructions
differ from the original. It usually takes a few seconds.

SETUP
  Run it from the root of a civ5-decomp checkout where `c5d.py setup` already works.
  It only reads the repo; its own files go to a temporary folder.

USE
  1. Mark the open choices in a copy of your draft. A choice is [[[one|||two|||three]]]:

         [[[int iCount = m_iCount;
         Node* pNode = m_pHead;|||Node* pNode = m_pHead;
         int iCount = m_iCount;]]]
         [[[if (!pNode) return 0;|||if (pNode == 0) return 0;]]]

     Every combination is tried, so three choices of three make 27 variants.
     An empty alternative is fine: [[[|||const ]]]

  2. python tools/quick_search.py 0x00540240 draft.cpp

     The function is found by its address in the name (Update_00540240). For any other
     name give the start of the mangled one: --name "?Update@Unit"

  You can also pass several .cpp files, which are compared with each other.

READING THE RESULT
  "1.0.2: 4" means the second, first and third alternative of the three choices, with
  4 instructions off. 0 is as good as this check can tell. The differences of the best
  variant follow: "ours" is the variant, "orig" is the game.

WHAT IT CANNOT TELL
  - A 0 is not a match. Addresses, call targets and string contents are ignored here, so
    always finish with `c5d.py match --addr 0x...`, and `--around` before a PR.
  - It compiles without /GL, one file at a time. Functions with their own register
    convention, or whose code depends on what the linker inlines, look worse here than
    they are.
  - A few functions share their last instructions with another one, and the recorded
    size leaves those out. Then a perfect variant shows an extra "ours ret" at the end.
  - Variants sit inside a namespace, so a file that declares its own `operator new` or
    specialises a std template may not compile (4 of 26 files in our own test). Put those
    declarations in a header you include.

Claim the function before you start on it, so two people don't search for the same one.
"""
import argparse
import csv
import difflib
import itertools
import pathlib
import re
import struct
import subprocess
import sys
import tempfile

ROOT = pathlib.Path.cwd()
if not (ROOT / "tools" / "c5d.py").is_file():
    sys.exit("Run this from the root of a civ5-decomp checkout.")
sys.path.insert(0, str(ROOT / "tools"))

# c5d.py looks at sys.argv, so hide our own arguments from it while importing.
_argv, sys.argv = sys.argv, ["c5d"]
import binfmt  # noqa: E402
import c5d  # noqa: E402
import capstone  # noqa: E402
sys.argv = _argv

MAX_VARIANTS = 400  # one file with more than this gets slow to compile
DISASM = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def expand(text):
    """Yields (label, source) for every combination of the [[[a|||b]]] choices."""
    parts = re.split(r"\[\[\[(.*?)\]\]\]", text, flags=re.S)
    fixed, choices = parts[0::2], [p.split("|||") for p in parts[1::2]]
    for picks in itertools.product(*[range(len(c)) for c in choices]):
        out = fixed[0]
        for choice, pick, after in zip(choices, picks, fixed[1:]):
            out += choice[pick] + after
        yield ".".join(map(str, picks)) or "only", out


def normalise(code, base, relocs=()):
    """Disassembles to text, hiding what a linker fills in: addresses and call targets."""
    code = bytearray(code)
    for r in relocs:
        # Still empty in an object file. Any address inside the image will do: it is
        # hidden below in the same way as the real one in the original.
        if 0 <= r <= len(code) - 4:
            struct.pack_into("<I", code, r, 0x00500000)
    lines = []
    for ins in DISASM.disasm(bytes(code), base):
        text = ins.op_str
        if ins.mnemonic[0] == "j" and text.startswith("0x"):
            # Jumps as distances; one that leaves the function is a call in disguise.
            distance = int(text, 16) - base
            inside = 0 <= distance < len(code)
            text = "%+d" % (int(text, 16) - ins.address) if inside else "#"
        elif ins.mnemonic == "call" and text.startswith("0x"):
            text = "#"
        elif "fs:[" in text:  # the exception list, at address 0
            text = re.sub(r"fs:\[[^\]]*\]", "fs:[#]", text)
        else:
            text = re.sub(
                r"0x([0-9a-f]{6,8})\b",
                lambda m: "#" if 0x401000 <= int(m[1], 16) < 0x6100000 else m[0],
                text)
        lines.append(ins.mnemonic + " " + text)
    return lines


def functions_in(obj):
    """Reads a COFF object: {mangled name: (code, relocation offsets)}."""
    data = obj.read_bytes()
    n_sections, _, symbols, n_symbols, opt_size = struct.unpack_from("<HIIIH", data, 2)
    strings = symbols + 18 * n_symbols
    sections = []
    for k in range(n_sections):
        size, start, rel_start, _, n_rel = struct.unpack_from(
            "<IIIIH", data, 20 + opt_size + 40 * k + 16)
        relocs = [struct.unpack_from("<I", data, rel_start + 10 * j)[0] for j in range(n_rel)]
        sections.append((data[start:start + size], relocs))
    found, i = {}, 0
    while i < n_symbols:
        name, value, section, kind, _, n_aux = struct.unpack_from(
            "<8sIhHBB", data, symbols + 18 * i)
        if name[:4] == b"\0\0\0\0":  # long names live in the string table
            at = strings + struct.unpack("<I", name[4:])[0]
            name = data[at:data.index(b"\0", at)]
        else:
            name = name.rstrip(b"\0")
        if kind == 0x20 and section > 0:
            code, relocs = sections[section - 1]
            found[name.decode()] = (code[value:], [r - value for r in relocs])
        i += 1 + n_aux
    return found


def compile_all(variants, work):
    """One file, one namespace (v0, v1, ...) per variant; returns its functions."""
    includes, bodies, flags_line = [], [], ""
    for k, (_, text) in enumerate(variants):
        body = []
        for line in text.splitlines():
            if line.lstrip().startswith("#include"):
                includes.append(line)
            elif "c5d-cflags" in line:  # per-file flags: must stay at the top of the file
                flags_line = flags_line or line
            else:
                body.append(line)
        bodies.append("namespace v%d {\n%s\n}\n" % (k, "\n".join(body)))
    src, obj = work / "variants.cpp", work / "variants.obj"
    src.write_text("\n".join([flags_line, *dict.fromkeys(includes), *bodies]), encoding="utf-8")
    # /GL would leave the real code to the linker, and there would be nothing to read here.
    flags = [f for f in c5d.flags_for(src, c5d.CFG["cflags"]) if f not in ("/GL", "/c")]
    run = subprocess.run(
        [str(c5d.MSVC_CL), *flags, "/c", "/Fo" + str(obj), str(src)],
        capture_output=True, text=True, errors="replace", env=c5d.msvc_env())
    if run.returncode:
        errors = [re.sub(r"^.*\\(?=[^\\]+\(\d+\) :)", "", line)
                  for line in run.stdout.splitlines() if "error" in line]
        sys.exit("The variants do not compile:\n  " + "\n  ".join(errors[:12]))
    return functions_in(obj)


def differences(ours, orig):
    ops = difflib.SequenceMatcher(None, ours, orig, False).get_opcodes()
    return [(ours[a:b], orig[c:d]) for tag, a, b, c, d in ops if tag != "equal"]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("address", help="address in the 2026 exe, e.g. 0x00540240")
    ap.add_argument("files", nargs="+", type=pathlib.Path, help="draft(s), with [[[a|||b]]] choices")
    ap.add_argument("--name", help="start of the mangled name, e.g. ?Update@Unit")
    ap.add_argument("--top", type=int, default=12, help="how many variants to list (12)")
    ap.add_argument("--show", type=int, default=8, help="how many differences to print (8)")
    args = ap.parse_args()

    if not c5d.CFG.get("game_dir") or not c5d.CFG.get("msvc_bin"):
        sys.exit("No game folder or compiler set up yet: run python tools/c5d.py setup first.")
    address = int(args.address, 16)
    hex_address = "%08x" % address
    with open(ROOT / "modules/exe/data/functions.csv", encoding="utf-8") as f:
        size = next((int(r["size"]) for r in csv.DictReader(f)
                     if int(r["entry"], 16) == address), None)
    if size is None:
        sys.exit("0x%s is not a function in modules/exe/data/functions.csv" % hex_address)
    image = binfmt.PEImage(pathlib.Path(c5d.CFG["game_dir"]) / c5d.CFG["target_exe"])
    orig = normalise(bytes(image.read(address, size)), address)

    variants = []
    for path in args.files:
        prefix = path.stem + ":" if len(args.files) > 1 else ""
        for label, text in expand(path.read_text(encoding="utf-8")):
            variants.append((prefix + label, text))
            if len(variants) > MAX_VARIANTS:
                sys.exit("More than %d variants; settle some choices first." % MAX_VARIANTS)

    with tempfile.TemporaryDirectory(prefix="quick_search_") as work:
        compiled = compile_all(variants, pathlib.Path(work))

    results = []
    for k, (label, _) in enumerate(variants):
        candidates = []  # the name filter can also catch helpers: keep the closest one
        for name, (code, relocs) in compiled.items():
            if "@v%d@" % k not in name:
                continue
            if not (name.startswith(args.name) if args.name else hex_address in name):
                continue
            ours = normalise(code, address, relocs)
            while ours and ours[-1].startswith(("nop", "int3")):  # padding between functions
                ours.pop()
            score = sum(max(len(a), len(b)) for a, b in differences(ours, orig))
            candidates.append((score, label, name, ours))
        if candidates:
            results.append(min(candidates))
    if not results:
        sys.exit("No compiled function has that name; pass --name with one of:\n  "
                 + "\n  ".join(sorted(n for n in compiled if "@v0@" in n)))
    results.sort()

    print("0x%s, %d instructions, %d variant(s)" % (hex_address, len(orig), len(variants)))
    for score, label, _, _ in results[:args.top]:
        print("  %s: %d" % (label, score))
    score, label, name, ours = results[0]
    print("best: %s  %s" % (label, name))
    for mine, theirs in differences(ours, orig)[:args.show]:
        print("  --")
        for line in mine:
            print("    ours  " + line)
        for line in theirs:
            print("    orig  " + line)
    if score == 0:
        print("No differences left here. Now confirm it: "
              "python tools/c5d.py match --addr 0x%s" % hex_address)


if __name__ == "__main__":
    main()
