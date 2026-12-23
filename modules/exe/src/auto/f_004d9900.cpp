// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortBlock_004d8b20
{
    unsigned int m_key;  // src: GUESS (confidence: low)
    int m_data[15];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortBlock_004d8b20& o) const { return m_key < o.m_key; }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x004d90a0]
template <> __declspec(noalias) std::pair<SortBlock_004d8b20*, SortBlock_004d8b20*> std::_Unguarded_partition<SortBlock_004d8b20*, std::less<SortBlock_004d8b20> >(SortBlock_004d8b20*, SortBlock_004d8b20*, std::less<SortBlock_004d8b20>);

// Matched under another file's name for the same element; this forwards to it.
struct SortEntry40_004d8f70;
// src: LIB [0x004d8f70]
template <> __declspec(noalias) void std::_Insertion_sort1<SortEntry40_004d8f70*, SortEntry40_004d8f70>(SortEntry40_004d8f70*, SortEntry40_004d8f70*, SortEntry40_004d8f70*);
// src: LIB
template <> inline void std::_Insertion_sort1<SortBlock_004d8b20*, std::less<SortBlock_004d8b20>, SortBlock_004d8b20>(SortBlock_004d8b20* a0, SortBlock_004d8b20* a1, std::less<SortBlock_004d8b20> a2, SortBlock_004d8b20* a3)
{
    reinterpret_cast<void (*)(SortBlock_004d8b20*, SortBlock_004d8b20*, std::less<SortBlock_004d8b20>, SortBlock_004d8b20*)>(static_cast<void (*)(SortEntry40_004d8f70*, SortEntry40_004d8f70*, SortEntry40_004d8f70*)>(&std::_Insertion_sort1<SortEntry40_004d8f70*, SortEntry40_004d8f70>))(a0, a1, a2, a3);
}

struct HeapEntry40_004d8a60;
// src: LIB [0x004d8f10]
template <> __declspec(noalias) void std::_Make_heap<HeapEntry40_004d8a60*, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60> >(HeapEntry40_004d8a60*, HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60>, int*, HeapEntry40_004d8a60*);
// src: LIB
template <> inline void std::_Make_heap<SortBlock_004d8b20*, int, SortBlock_004d8b20, std::less<SortBlock_004d8b20> >(SortBlock_004d8b20* a0, SortBlock_004d8b20* a1, std::less<SortBlock_004d8b20> a2, int* a3, SortBlock_004d8b20* a4)
{
    reinterpret_cast<void (*)(SortBlock_004d8b20*, SortBlock_004d8b20*, std::less<SortBlock_004d8b20>, int*, SortBlock_004d8b20*)>(static_cast<void (*)(HeapEntry40_004d8a60*, HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60>, int*, HeapEntry40_004d8a60*)>(&std::_Make_heap<HeapEntry40_004d8a60*, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60> >))(a0, a1, a2, a3, a4);
}

// src: LIB [0x004d94b0]
template <> __declspec(noalias) void std::_Sort_heap<HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60> >(HeapEntry40_004d8a60*, HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60>);
// src: LIB
template <> inline void std::_Sort_heap<SortBlock_004d8b20*, std::less<SortBlock_004d8b20> >(SortBlock_004d8b20* a0, SortBlock_004d8b20* a1, std::less<SortBlock_004d8b20> a2)
{
    reinterpret_cast<void (*)(SortBlock_004d8b20*, SortBlock_004d8b20*, std::less<SortBlock_004d8b20>)>(static_cast<void (*)(HeapEntry40_004d8a60*, HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60>)>(&std::_Sort_heap<HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60> >))(a0, a1, a2);
}

// src: LIB [0x004d9900]
template __declspec(noalias) void std::_Sort<SortBlock_004d8b20*, int, std::less<SortBlock_004d8b20> >(SortBlock_004d8b20*, SortBlock_004d8b20*, int, std::less<SortBlock_004d8b20>);
