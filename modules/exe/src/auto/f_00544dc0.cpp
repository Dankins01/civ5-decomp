// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// A 16-byte entry sorted by two unsigned keys (the one at +0x08 first, then +0x0c).
// src: GUESS (confidence: low)
struct KeyedEntry_00543890
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiKey1;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey2;

    // src: GUESS (confidence: low)
    bool operator<(const KeyedEntry_00543890& o) const
    {
        bool less = m_uiKey1 == o.m_uiKey1 ? m_uiKey2 < o.m_uiKey2 : m_uiKey1 < o.m_uiKey1;
        return less;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00543180]
template <> __declspec(noalias) std::pair<KeyedEntry_00543890*, KeyedEntry_00543890*> std::_Unguarded_partition<KeyedEntry_00543890*, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890*, KeyedEntry_00543890*, std::less<KeyedEntry_00543890>);

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x00543890]
template <> __declspec(noalias) void std::_Insertion_sort1<KeyedEntry_00543890*, KeyedEntry_00543890>(KeyedEntry_00543890*, KeyedEntry_00543890*, KeyedEntry_00543890*);
// src: LIB
template <> inline void std::_Insertion_sort1<KeyedEntry_00543890*, std::less<KeyedEntry_00543890>, KeyedEntry_00543890>(KeyedEntry_00543890* a0, KeyedEntry_00543890* a1, std::less<KeyedEntry_00543890> a2, KeyedEntry_00543890* a3)
{
    reinterpret_cast<void (*)(KeyedEntry_00543890*, KeyedEntry_00543890*, std::less<KeyedEntry_00543890>, KeyedEntry_00543890*)>(static_cast<void (*)(KeyedEntry_00543890*, KeyedEntry_00543890*, KeyedEntry_00543890*)>(&std::_Insertion_sort1<KeyedEntry_00543890*, KeyedEntry_00543890>))(a0, a1, a2, a3);
}

struct HeapEntry_00541c10;
// src: LIB [0x00543830]
template <> __declspec(noalias) void std::_Make_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10> >(HeapEntry_00541c10*, HeapEntry_00541c10*, std::less<HeapEntry_00541c10>, int*, HeapEntry_00541c10*);
// src: LIB
template <> inline void std::_Make_heap<KeyedEntry_00543890*, int, KeyedEntry_00543890, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890* a0, KeyedEntry_00543890* a1, std::less<KeyedEntry_00543890> a2, int* a3, KeyedEntry_00543890* a4)
{
    reinterpret_cast<void (*)(KeyedEntry_00543890*, KeyedEntry_00543890*, std::less<KeyedEntry_00543890>, int*, KeyedEntry_00543890*)>(static_cast<void (*)(HeapEntry_00541c10*, HeapEntry_00541c10*, std::less<HeapEntry_00541c10>, int*, HeapEntry_00541c10*)>(&std::_Make_heap<HeapEntry_00541c10*, int, HeapEntry_00541c10, std::less<HeapEntry_00541c10> >))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00544a10]
template <> __declspec(noalias) void std::_Sort_heap<HeapEntry_00541c10*, std::less<HeapEntry_00541c10> >(HeapEntry_00541c10*, HeapEntry_00541c10*, std::less<HeapEntry_00541c10>);
// src: LIB
template <> inline void std::_Sort_heap<KeyedEntry_00543890*, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890* a0, KeyedEntry_00543890* a1, std::less<KeyedEntry_00543890> a2)
{
    reinterpret_cast<void (*)(KeyedEntry_00543890*, KeyedEntry_00543890*, std::less<KeyedEntry_00543890>)>(static_cast<void (*)(HeapEntry_00541c10*, HeapEntry_00541c10*, std::less<HeapEntry_00541c10>)>(&std::_Sort_heap<HeapEntry_00541c10*, std::less<HeapEntry_00541c10> >))(a0, a1, a2);
}

// src: LIB [0x00544dc0]
template __declspec(noalias) void std::_Sort<KeyedEntry_00543890*, int, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890*, KeyedEntry_00543890*, int, std::less<KeyedEntry_00543890>);
