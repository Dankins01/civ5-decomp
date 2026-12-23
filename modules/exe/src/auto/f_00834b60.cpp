// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on functions built in their own files, for what the original's whole-program build knew by
// itself; see the note below.
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortRecord_00833600
{
    // src: GUESS (confidence: low)
    unsigned int m_primary;      // +0x00
    int m_04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_secondary;  // +0x08
    short m_0a;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_tertiary;     // +0x10
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortRecord_00833600& o) const
    {
        if (m_primary < o.m_primary)
            return true;
        if (m_primary > o.m_primary)
            return false;
        if (m_secondary < o.m_secondary)
            return true;
        if (m_secondary > o.m_secondary)
            return false;
        if (m_tertiary < o.m_tertiary)
            return true;
        return false;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x008345c0]
template <> __declspec(noalias) std::pair<SortRecord_00833600*, SortRecord_00833600*> std::_Unguarded_partition<SortRecord_00833600*, std::less<SortRecord_00833600> >(SortRecord_00833600*, SortRecord_00833600*, std::less<SortRecord_00833600>);

// src: LIB [0x00834460]
template <> __declspec(noalias) void std::_Insertion_sort1<SortRecord_00833600*, std::less<SortRecord_00833600>, SortRecord_00833600>(SortRecord_00833600*, SortRecord_00833600*, std::less<SortRecord_00833600>, SortRecord_00833600*);

// src: LIB [0x008343d0]
template <> __declspec(noalias) void std::_Make_heap<SortRecord_00833600*, int, SortRecord_00833600, std::less<SortRecord_00833600> >(SortRecord_00833600*, SortRecord_00833600*, std::less<SortRecord_00833600>, int*, SortRecord_00833600*);

// src: LIB [0x00834ac0]
template <> __declspec(noalias) void std::_Sort_heap<SortRecord_00833600*, std::less<SortRecord_00833600> >(SortRecord_00833600*, SortRecord_00833600*, std::less<SortRecord_00833600>);

// src: LIB [0x00834b60]
template __declspec(noalias) void std::_Sort<SortRecord_00833600*, int, std::less<SortRecord_00833600> >(SortRecord_00833600*, SortRecord_00833600*, int, std::less<SortRecord_00833600>);
