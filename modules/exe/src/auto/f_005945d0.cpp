// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortKey_00592340
{
    unsigned int m_major;  // src: GUESS (confidence: low)
    unsigned int m_minor;  // src: GUESS (confidence: low)
    int m_value0;  // src: GUESS (confidence: low)
    int m_value1;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortKey_00592340& o) const
    {
        bool less = m_major != o.m_major ? m_major < o.m_major : m_minor < o.m_minor;
        return less;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00592830]
template <> __declspec(noalias) std::pair<SortKey_00592340*, SortKey_00592340*> std::_Unguarded_partition<SortKey_00592340*, std::less<SortKey_00592340> >(SortKey_00592340*, SortKey_00592340*, std::less<SortKey_00592340>);

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x00592340]
template <> __declspec(noalias) void std::_Insertion_sort1<SortKey_00592340*, SortKey_00592340>(SortKey_00592340*, SortKey_00592340*, SortKey_00592340*);
// src: LIB
template <> inline void std::_Insertion_sort1<SortKey_00592340*, std::less<SortKey_00592340>, SortKey_00592340>(SortKey_00592340* a0, SortKey_00592340* a1, std::less<SortKey_00592340> a2, SortKey_00592340* a3)
{
    reinterpret_cast<void (*)(SortKey_00592340*, SortKey_00592340*, std::less<SortKey_00592340>, SortKey_00592340*)>(static_cast<void (*)(SortKey_00592340*, SortKey_00592340*, SortKey_00592340*)>(&std::_Insertion_sort1<SortKey_00592340*, SortKey_00592340>))(a0, a1, a2, a3);
}

struct HeapEntry_00590b10;
// src: LIB [0x005922e0]
template <> __declspec(noalias) void std::_Make_heap<HeapEntry_00590b10*, int, HeapEntry_00590b10, std::less<HeapEntry_00590b10> >(HeapEntry_00590b10*, HeapEntry_00590b10*, std::less<HeapEntry_00590b10>, int*, HeapEntry_00590b10*);
// src: LIB
template <> inline void std::_Make_heap<SortKey_00592340*, int, SortKey_00592340, std::less<SortKey_00592340> >(SortKey_00592340* a0, SortKey_00592340* a1, std::less<SortKey_00592340> a2, int* a3, SortKey_00592340* a4)
{
    reinterpret_cast<void (*)(SortKey_00592340*, SortKey_00592340*, std::less<SortKey_00592340>, int*, SortKey_00592340*)>(static_cast<void (*)(HeapEntry_00590b10*, HeapEntry_00590b10*, std::less<HeapEntry_00590b10>, int*, HeapEntry_00590b10*)>(&std::_Make_heap<HeapEntry_00590b10*, int, HeapEntry_00590b10, std::less<HeapEntry_00590b10> >))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00594020]
template <> __declspec(noalias) void std::_Sort_heap<HeapEntry_00590b10*, std::less<HeapEntry_00590b10> >(HeapEntry_00590b10*, HeapEntry_00590b10*, std::less<HeapEntry_00590b10>);
// src: LIB
template <> inline void std::_Sort_heap<SortKey_00592340*, std::less<SortKey_00592340> >(SortKey_00592340* a0, SortKey_00592340* a1, std::less<SortKey_00592340> a2)
{
    reinterpret_cast<void (*)(SortKey_00592340*, SortKey_00592340*, std::less<SortKey_00592340>)>(static_cast<void (*)(HeapEntry_00590b10*, HeapEntry_00590b10*, std::less<HeapEntry_00590b10>)>(&std::_Sort_heap<HeapEntry_00590b10*, std::less<HeapEntry_00590b10> >))(a0, a1, a2);
}

// src: LIB [0x005945d0]
template __declspec(noalias) void std::_Sort<SortKey_00592340*, int, std::less<SortKey_00592340> >(SortKey_00592340*, SortKey_00592340*, int, std::less<SortKey_00592340>);
