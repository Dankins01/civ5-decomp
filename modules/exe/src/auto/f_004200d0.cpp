// c5d-cflags: +/Oy- -/GL   (this area of the exe keeps frame pointers)
// The LZMA SDK's table-driven CRC-32 (7zCrcOpt.c).

extern "C" {

// src: LIB (LZMA SDK)
typedef unsigned char Byte;
// src: LIB (LZMA SDK)
typedef unsigned int UInt32;

// Updates a CRC with four bytes at a time, using four 256-entry tables.
// src: LIB (LZMA SDK) [0x004200d0]
UInt32 __fastcall CrcUpdateT4(UInt32 v, const void* data, unsigned int size, const UInt32* table) {
    const Byte* p = (const Byte*)data;
    for (; size > 0 && ((unsigned)p & 3) != 0; size--, p++)
        v = table[(v ^ *p) & 0xFF] ^ (v >> 8);
    for (; size >= 4; size -= 4, p += 4) {
        v ^= *(const UInt32*)p;
        v = table[0x200 + ((v >> 8) & 0xFF)] ^
            table[0x100 + ((v >> 16) & 0xFF)] ^
            table[0x300 + (v & 0xFF)] ^
            table[0x000 + (v >> 24)];
    }
    for (; size > 0; size--, p++)
        v = table[(v ^ *p) & 0xFF] ^ (v >> 8);
    return v;
}

// On x86 the eight-byte routine is the four-byte one.
// src: LIB (LZMA SDK) [0x00420180]
UInt32 __fastcall CrcUpdateT8(UInt32 v, const void* data, unsigned int size, const UInt32* table) {
    return CrcUpdateT4(v, data, size, table);
}

}
