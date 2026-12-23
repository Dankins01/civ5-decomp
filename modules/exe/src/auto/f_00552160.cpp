// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct ScoredItem_0054fdf0
{
    int m_id;  // src: GUESS (confidence: low)
    unsigned int m_rank;  // src: GUESS (confidence: low)
    float m_score;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const ScoredItem_0054fdf0& o) const
    {
        bool less = m_rank == o.m_rank ? m_score < o.m_score : m_rank < o.m_rank;
        return less;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00550680]
template <> __declspec(noalias) std::pair<ScoredItem_0054fdf0*, ScoredItem_0054fdf0*> std::_Unguarded_partition<ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0> >(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>);

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x0054fdf0]
template <> __declspec(noalias) void std::_Insertion_sort1<ScoredItem_0054fdf0*, ScoredItem_0054fdf0>(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, ScoredItem_0054fdf0*);
// src: LIB
template <> inline void std::_Insertion_sort1<ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>, ScoredItem_0054fdf0>(ScoredItem_0054fdf0* a0, ScoredItem_0054fdf0* a1, std::less<ScoredItem_0054fdf0> a2, ScoredItem_0054fdf0* a3)
{
    reinterpret_cast<void (*)(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>, ScoredItem_0054fdf0*)>(static_cast<void (*)(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, ScoredItem_0054fdf0*)>(&std::_Insertion_sort1<ScoredItem_0054fdf0*, ScoredItem_0054fdf0>))(a0, a1, a2, a3);
}

struct HeapEntry_0054e380;
// src: LIB [0x0054fd80]
template <> __declspec(noalias) void std::_Make_heap<HeapEntry_0054e380*, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380> >(HeapEntry_0054e380*, HeapEntry_0054e380*, std::less<HeapEntry_0054e380>, int*, HeapEntry_0054e380*);
// src: LIB
template <> inline void std::_Make_heap<ScoredItem_0054fdf0*, int, ScoredItem_0054fdf0, std::less<ScoredItem_0054fdf0> >(ScoredItem_0054fdf0* a0, ScoredItem_0054fdf0* a1, std::less<ScoredItem_0054fdf0> a2, int* a3, ScoredItem_0054fdf0* a4)
{
    reinterpret_cast<void (*)(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>, int*, ScoredItem_0054fdf0*)>(static_cast<void (*)(HeapEntry_0054e380*, HeapEntry_0054e380*, std::less<HeapEntry_0054e380>, int*, HeapEntry_0054e380*)>(&std::_Make_heap<HeapEntry_0054e380*, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380> >))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00551ef0]
template <> __declspec(noalias) void std::_Sort_heap<HeapEntry_0054e380*, std::less<HeapEntry_0054e380> >(HeapEntry_0054e380*, HeapEntry_0054e380*, std::less<HeapEntry_0054e380>);
// src: LIB
template <> inline void std::_Sort_heap<ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0> >(ScoredItem_0054fdf0* a0, ScoredItem_0054fdf0* a1, std::less<ScoredItem_0054fdf0> a2)
{
    reinterpret_cast<void (*)(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>)>(static_cast<void (*)(HeapEntry_0054e380*, HeapEntry_0054e380*, std::less<HeapEntry_0054e380>)>(&std::_Sort_heap<HeapEntry_0054e380*, std::less<HeapEntry_0054e380> >))(a0, a1, a2);
}

// src: LIB [0x00552160]
template __declspec(noalias) void std::_Sort<ScoredItem_0054fdf0*, int, std::less<ScoredItem_0054fdf0> >(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, int, std::less<ScoredItem_0054fdf0>);
