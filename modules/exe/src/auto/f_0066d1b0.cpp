// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// An 8-byte (value, priority) pair; sorting puts the highest priority first.
// src: GUESS (confidence: low)
struct Prioritized_00669060
{
    // src: GUESS (confidence: low)
    bool operator<(const Prioritized_00669060& o) const { return m_iPriority > o.m_iPriority; }

    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_iPriority;
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x0066a2b0]
template <> __declspec(noalias) std::pair<Prioritized_00669060*, Prioritized_00669060*> std::_Unguarded_partition<Prioritized_00669060*>(Prioritized_00669060*, Prioritized_00669060*);

// src: LIB [0x00669060]
template <> __declspec(noalias) void std::_Insertion_sort1<Prioritized_00669060*, Prioritized_00669060>(Prioritized_00669060*, Prioritized_00669060*, Prioritized_00669060*);

// Matched under another file's name for the same element; this forwards to it.
struct HeapEntry_00665ad0;
// src: LIB [0x00669010]
template <> __declspec(noalias) void std::_Make_heap<HeapEntry_00665ad0*, int, HeapEntry_00665ad0>(HeapEntry_00665ad0*, HeapEntry_00665ad0*, int*, HeapEntry_00665ad0*);
// src: LIB
template <> inline void std::_Make_heap<Prioritized_00669060*, int, Prioritized_00669060>(Prioritized_00669060* a0, Prioritized_00669060* a1, int* a2, Prioritized_00669060* a3)
{
    reinterpret_cast<void (*)(Prioritized_00669060*, Prioritized_00669060*, int*, Prioritized_00669060*)>(static_cast<void (*)(HeapEntry_00665ad0*, HeapEntry_00665ad0*, int*, HeapEntry_00665ad0*)>(&std::_Make_heap<HeapEntry_00665ad0*, int, HeapEntry_00665ad0>))(a0, a1, a2, a3);
}

// src: LIB [0x0066b5f0]
template <> __declspec(noalias) void std::_Sort_heap<HeapEntry_00665ad0*>(HeapEntry_00665ad0*, HeapEntry_00665ad0*);
// src: LIB
template <> inline void std::_Sort_heap<Prioritized_00669060*>(Prioritized_00669060* a0, Prioritized_00669060* a1)
{
    reinterpret_cast<void (*)(Prioritized_00669060*, Prioritized_00669060*)>(static_cast<void (*)(HeapEntry_00665ad0*, HeapEntry_00665ad0*)>(&std::_Sort_heap<HeapEntry_00665ad0*>))(a0, a1);
}

// src: LIB [0x0066d1b0]
template __declspec(noalias) void std::_Sort<Prioritized_00669060*, int>(Prioritized_00669060*, Prioritized_00669060*, int);
