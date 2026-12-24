// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortEntry_0053f5c0
{
    // src: GUESS (confidence: low)
    int m_iA;                       // +0x00
    // src: GUESS (confidence: low)
    int m_iB;                       // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;           // +0x08
    // src: GUESS (confidence: low)
    float m_fOrder;                 // +0x0c

    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_0053f5c0& o) const
    {
        if (m_uiKey == o.m_uiKey)
            return m_fOrder < o.m_fOrder;
        return m_uiKey < o.m_uiKey;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x0053f920]
template <> __declspec(noalias) std::pair<SortEntry_0053f5c0*, SortEntry_0053f5c0*> std::_Unguarded_partition<SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0> >(SortEntry_0053f5c0*, SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>);

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x0053f5c0]
template <> __declspec(noalias) void std::_Insertion_sort1<SortEntry_0053f5c0*, SortEntry_0053f5c0>(SortEntry_0053f5c0*, SortEntry_0053f5c0*, SortEntry_0053f5c0*);
// src: LIB
template <> inline void std::_Insertion_sort1<SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>, SortEntry_0053f5c0>(SortEntry_0053f5c0* a0, SortEntry_0053f5c0* a1, std::less<SortEntry_0053f5c0> a2, SortEntry_0053f5c0* a3)
{
    reinterpret_cast<void (*)(SortEntry_0053f5c0*, SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>, SortEntry_0053f5c0*)>(static_cast<void (*)(SortEntry_0053f5c0*, SortEntry_0053f5c0*, SortEntry_0053f5c0*)>(&std::_Insertion_sort1<SortEntry_0053f5c0*, SortEntry_0053f5c0>))(a0, a1, a2, a3);
}

struct HeapEntry_0053eb30;
// src: LIB [0x0053f560]
template <> __declspec(noalias) void std::_Make_heap<HeapEntry_0053eb30*, int, HeapEntry_0053eb30, std::less<HeapEntry_0053eb30> >(HeapEntry_0053eb30*, HeapEntry_0053eb30*, std::less<HeapEntry_0053eb30>, int*, HeapEntry_0053eb30*);
// src: LIB
template <> inline void std::_Make_heap<SortEntry_0053f5c0*, int, SortEntry_0053f5c0, std::less<SortEntry_0053f5c0> >(SortEntry_0053f5c0* a0, SortEntry_0053f5c0* a1, std::less<SortEntry_0053f5c0> a2, int* a3, SortEntry_0053f5c0* a4)
{
    reinterpret_cast<void (*)(SortEntry_0053f5c0*, SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>, int*, SortEntry_0053f5c0*)>(static_cast<void (*)(HeapEntry_0053eb30*, HeapEntry_0053eb30*, std::less<HeapEntry_0053eb30>, int*, HeapEntry_0053eb30*)>(&std::_Make_heap<HeapEntry_0053eb30*, int, HeapEntry_0053eb30, std::less<HeapEntry_0053eb30> >))(a0, a1, a2, a3, a4);
}

// src: LIB [0x005402d0]
template <> __declspec(noalias) void std::_Sort_heap<HeapEntry_0053eb30*, std::less<HeapEntry_0053eb30> >(HeapEntry_0053eb30*, HeapEntry_0053eb30*, std::less<HeapEntry_0053eb30>);
// src: LIB
template <> inline void std::_Sort_heap<SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0> >(SortEntry_0053f5c0* a0, SortEntry_0053f5c0* a1, std::less<SortEntry_0053f5c0> a2)
{
    reinterpret_cast<void (*)(SortEntry_0053f5c0*, SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>)>(static_cast<void (*)(HeapEntry_0053eb30*, HeapEntry_0053eb30*, std::less<HeapEntry_0053eb30>)>(&std::_Sort_heap<HeapEntry_0053eb30*, std::less<HeapEntry_0053eb30> >))(a0, a1, a2);
}

// src: LIB [0x00540a70]
template __declspec(noalias) void std::_Sort<SortEntry_0053f5c0*, int, std::less<SortEntry_0053f5c0> >(SortEntry_0053f5c0*, SortEntry_0053f5c0*, int, std::less<SortEntry_0053f5c0>);
