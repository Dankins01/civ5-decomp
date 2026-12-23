// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortEntry_0058c280
{
    unsigned int m_primary;  // src: GUESS (confidence: low)
    unsigned int m_secondary;  // src: GUESS (confidence: low)
    int m_data;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_0058c280& o) const { return m_primary > o.m_primary ? true : (m_secondary > o.m_secondary); }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x0058c8c0]
template <> __declspec(noalias) std::pair<SortEntry_0058c280*, SortEntry_0058c280*> std::_Unguarded_partition<SortEntry_0058c280*, std::less<SortEntry_0058c280> >(SortEntry_0058c280*, SortEntry_0058c280*, std::less<SortEntry_0058c280>);

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x0058c280]
template <> __declspec(noalias) void std::_Insertion_sort1<SortEntry_0058c280*, SortEntry_0058c280>(SortEntry_0058c280*, SortEntry_0058c280*, SortEntry_0058c280*);
// src: LIB
template <> inline void std::_Insertion_sort1<SortEntry_0058c280*, std::less<SortEntry_0058c280>, SortEntry_0058c280>(SortEntry_0058c280* a0, SortEntry_0058c280* a1, std::less<SortEntry_0058c280> a2, SortEntry_0058c280* a3)
{
    reinterpret_cast<void (*)(SortEntry_0058c280*, SortEntry_0058c280*, std::less<SortEntry_0058c280>, SortEntry_0058c280*)>(static_cast<void (*)(SortEntry_0058c280*, SortEntry_0058c280*, SortEntry_0058c280*)>(&std::_Insertion_sort1<SortEntry_0058c280*, SortEntry_0058c280>))(a0, a1, a2, a3);
}

struct Element_0058b760;
// src: LIB [0x0058c210]
template <> __declspec(noalias) void std::_Make_heap<Element_0058b760*, int, Element_0058b760, std::less<Element_0058b760> >(Element_0058b760*, Element_0058b760*, std::less<Element_0058b760>, int*, Element_0058b760*);
// src: LIB
template <> inline void std::_Make_heap<SortEntry_0058c280*, int, SortEntry_0058c280, std::less<SortEntry_0058c280> >(SortEntry_0058c280* a0, SortEntry_0058c280* a1, std::less<SortEntry_0058c280> a2, int* a3, SortEntry_0058c280* a4)
{
    reinterpret_cast<void (*)(SortEntry_0058c280*, SortEntry_0058c280*, std::less<SortEntry_0058c280>, int*, SortEntry_0058c280*)>(static_cast<void (*)(Element_0058b760*, Element_0058b760*, std::less<Element_0058b760>, int*, Element_0058b760*)>(&std::_Make_heap<Element_0058b760*, int, Element_0058b760, std::less<Element_0058b760> >))(a0, a1, a2, a3, a4);
}

// src: LIB [0x0058d190]
template <> __declspec(noalias) void std::_Sort_heap<Element_0058b760*, std::less<Element_0058b760> >(Element_0058b760*, Element_0058b760*, std::less<Element_0058b760>);
// src: LIB
template <> inline void std::_Sort_heap<SortEntry_0058c280*, std::less<SortEntry_0058c280> >(SortEntry_0058c280* a0, SortEntry_0058c280* a1, std::less<SortEntry_0058c280> a2)
{
    reinterpret_cast<void (*)(SortEntry_0058c280*, SortEntry_0058c280*, std::less<SortEntry_0058c280>)>(static_cast<void (*)(Element_0058b760*, Element_0058b760*, std::less<Element_0058b760>)>(&std::_Sort_heap<Element_0058b760*, std::less<Element_0058b760> >))(a0, a1, a2);
}

// src: LIB [0x0058e2e0]
template __declspec(noalias) void std::_Sort<SortEntry_0058c280*, int, std::less<SortEntry_0058c280> >(SortEntry_0058c280*, SortEntry_0058c280*, int, std::less<SortEntry_0058c280>);
