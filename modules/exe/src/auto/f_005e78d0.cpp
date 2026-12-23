// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct SortEntry_005e6760
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_key; // +0x08

    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_005e6760& o) const { return m_key < o.m_key; }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x005e6fb0]
template <> __declspec(noalias) std::pair<SortEntry_005e6760*, SortEntry_005e6760*> std::_Unguarded_partition<SortEntry_005e6760*>(SortEntry_005e6760*, SortEntry_005e6760*);

// src: LIB [0x005e6760]
template <> __declspec(noalias) void std::_Insertion_sort1<SortEntry_005e6760*, SortEntry_005e6760>(SortEntry_005e6760*, SortEntry_005e6760*, SortEntry_005e6760*);

// Matched under another file's name for the same element; this forwards to it.
struct SortEntry_005e6660;
// src: LIB [0x005e6700]
template <> __declspec(noalias) void std::_Make_heap<SortEntry_005e6660*, int, SortEntry_005e6660>(SortEntry_005e6660*, SortEntry_005e6660*, int*, SortEntry_005e6660*);
// src: LIB
template <> inline void std::_Make_heap<SortEntry_005e6760*, int, SortEntry_005e6760>(SortEntry_005e6760* a0, SortEntry_005e6760* a1, int* a2, SortEntry_005e6760* a3)
{
    reinterpret_cast<void (*)(SortEntry_005e6760*, SortEntry_005e6760*, int*, SortEntry_005e6760*)>(static_cast<void (*)(SortEntry_005e6660*, SortEntry_005e6660*, int*, SortEntry_005e6660*)>(&std::_Make_heap<SortEntry_005e6660*, int, SortEntry_005e6660>))(a0, a1, a2, a3);
}

// src: LIB [0x005e73d0]
template <> __declspec(noalias) void std::_Sort_heap<SortEntry_005e6660*>(SortEntry_005e6660*, SortEntry_005e6660*);
// src: LIB
template <> inline void std::_Sort_heap<SortEntry_005e6760*>(SortEntry_005e6760* a0, SortEntry_005e6760* a1)
{
    reinterpret_cast<void (*)(SortEntry_005e6760*, SortEntry_005e6760*)>(static_cast<void (*)(SortEntry_005e6660*, SortEntry_005e6660*)>(&std::_Sort_heap<SortEntry_005e6660*>))(a0, a1);
}

// src: LIB [0x005e78d0]
template __declspec(noalias) void std::_Sort<SortEntry_005e6760*, int>(SortEntry_005e6760*, SortEntry_005e6760*, int);
