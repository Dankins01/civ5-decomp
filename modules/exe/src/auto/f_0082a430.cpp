// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct KeyVal8 {
    unsigned int key;  // src: GUESS (confidence: low)
    unsigned int val;  // src: GUESS (confidence: low)
    bool operator<(const KeyVal8& rhs) const {
        return key < rhs.key;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00829a50]
template <> __declspec(noalias) std::pair<KeyVal8*, KeyVal8*> std::_Unguarded_partition<KeyVal8*>(KeyVal8*, KeyVal8*);

// Matched under another file's name for the same element; this forwards to it.
struct KeyValue_00828d70;
// src: LIB [0x00828d70]
template <> __declspec(noalias) void std::_Insertion_sort1<KeyValue_00828d70*, KeyValue_00828d70>(KeyValue_00828d70*, KeyValue_00828d70*, KeyValue_00828d70*);
// src: LIB
template <> inline void std::_Insertion_sort1<KeyVal8*, KeyVal8>(KeyVal8* a0, KeyVal8* a1, KeyVal8* a2)
{
    reinterpret_cast<void (*)(KeyVal8*, KeyVal8*, KeyVal8*)>(static_cast<void (*)(KeyValue_00828d70*, KeyValue_00828d70*, KeyValue_00828d70*)>(&std::_Insertion_sort1<KeyValue_00828d70*, KeyValue_00828d70>))(a0, a1, a2);
}

struct Entry_00823ca0;
// src: LIB [0x00828d20]
template <> __declspec(noalias) void std::_Make_heap<Entry_00823ca0*, int, Entry_00823ca0>(Entry_00823ca0*, Entry_00823ca0*, int*, Entry_00823ca0*);
// src: LIB
template <> inline void std::_Make_heap<KeyVal8*, int, KeyVal8>(KeyVal8* a0, KeyVal8* a1, int* a2, KeyVal8* a3)
{
    reinterpret_cast<void (*)(KeyVal8*, KeyVal8*, int*, KeyVal8*)>(static_cast<void (*)(Entry_00823ca0*, Entry_00823ca0*, int*, Entry_00823ca0*)>(&std::_Make_heap<Entry_00823ca0*, int, Entry_00823ca0>))(a0, a1, a2, a3);
}

// src: LIB [0x0082a130]
template <> __declspec(noalias) void std::_Sort_heap<Entry_00823ca0*>(Entry_00823ca0*, Entry_00823ca0*);
// src: LIB
template <> inline void std::_Sort_heap<KeyVal8*>(KeyVal8* a0, KeyVal8* a1)
{
    reinterpret_cast<void (*)(KeyVal8*, KeyVal8*)>(static_cast<void (*)(Entry_00823ca0*, Entry_00823ca0*)>(&std::_Sort_heap<Entry_00823ca0*>))(a0, a1);
}

// src: LIB [0x0082a430]
template __declspec(noalias) void std::_Sort<KeyVal8*, int>(KeyVal8*, KeyVal8*, int);
