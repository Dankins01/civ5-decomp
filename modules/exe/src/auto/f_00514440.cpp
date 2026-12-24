// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortItem_005126b0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    float m_key;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortItem_005126b0& o) const { return m_key < o.m_key; }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x005135f0]
template <> __declspec(noalias) std::pair<SortItem_005126b0*, SortItem_005126b0*> std::_Unguarded_partition<SortItem_005126b0*, std::less<SortItem_005126b0> >(SortItem_005126b0*, SortItem_005126b0*, std::less<SortItem_005126b0>);

// Matched under another file's name for the same element; this forwards to it.
struct SortEntry_00513260;
// src: LIB [0x00513260]
template <> __declspec(noalias) void std::_Insertion_sort1<SortEntry_00513260*, SortEntry_00513260>(SortEntry_00513260*, SortEntry_00513260*, SortEntry_00513260*);
// src: LIB
template <> inline void std::_Insertion_sort1<SortItem_005126b0*, std::less<SortItem_005126b0>, SortItem_005126b0>(SortItem_005126b0* a0, SortItem_005126b0* a1, std::less<SortItem_005126b0> a2, SortItem_005126b0* a3)
{
    reinterpret_cast<void (*)(SortItem_005126b0*, SortItem_005126b0*, std::less<SortItem_005126b0>, SortItem_005126b0*)>(static_cast<void (*)(SortEntry_00513260*, SortEntry_00513260*, SortEntry_00513260*)>(&std::_Insertion_sort1<SortEntry_00513260*, SortEntry_00513260>))(a0, a1, a2, a3);
}

// The element of f_00512530.cpp.
// src: GUESS (confidence: low)
struct HeapItem_00512530
{
    // src: GUESS (confidence: low)
    int a;
    // src: GUESS (confidence: low)
    int b;
    // src: GUESS (confidence: medium)
    float key;
};

// Orders the heap by key.
// src: GUESS (confidence: low)
struct HeapItemLess_00512760
{
    // src: GUESS (confidence: low)
    bool operator()(const HeapItem_00512530& x, const HeapItem_00512530& y) const { return x.key < y.key; }
};

// src: LIB [0x005131f0]
template <> __declspec(noalias) void std::_Make_heap<HeapItem_00512530*, int, HeapItem_00512530, HeapItemLess_00512760>(HeapItem_00512530*, HeapItem_00512530*, HeapItemLess_00512760, int*, HeapItem_00512530*);
// src: LIB
template <> inline void std::_Make_heap<SortItem_005126b0*, int, SortItem_005126b0, std::less<SortItem_005126b0> >(SortItem_005126b0* a0, SortItem_005126b0* a1, std::less<SortItem_005126b0> a2, int* a3, SortItem_005126b0* a4)
{
    reinterpret_cast<void (*)(SortItem_005126b0*, SortItem_005126b0*, std::less<SortItem_005126b0>, int*, SortItem_005126b0*)>(static_cast<void (*)(HeapItem_00512530*, HeapItem_00512530*, HeapItemLess_00512760, int*, HeapItem_00512530*)>(&std::_Make_heap<HeapItem_00512530*, int, HeapItem_00512530, HeapItemLess_00512760>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00514110]
template <> __declspec(noalias) void std::_Sort_heap<HeapItem_00512530*, HeapItemLess_00512760>(HeapItem_00512530*, HeapItem_00512530*, HeapItemLess_00512760);
// src: LIB
template <> inline void std::_Sort_heap<SortItem_005126b0*, std::less<SortItem_005126b0> >(SortItem_005126b0* a0, SortItem_005126b0* a1, std::less<SortItem_005126b0> a2)
{
    reinterpret_cast<void (*)(SortItem_005126b0*, SortItem_005126b0*, std::less<SortItem_005126b0>)>(static_cast<void (*)(HeapItem_00512530*, HeapItem_00512530*, HeapItemLess_00512760)>(&std::_Sort_heap<HeapItem_00512530*, HeapItemLess_00512760>))(a0, a1, a2);
}

// src: LIB [0x00514440]
template __declspec(noalias) void std::_Sort<SortItem_005126b0*, int, std::less<SortItem_005126b0> >(SortItem_005126b0*, SortItem_005126b0*, int, std::less<SortItem_005126b0>);
