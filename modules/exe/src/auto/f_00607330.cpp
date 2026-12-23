// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec3_00604980
{
    // src: GUESS (confidence: low)
    Vec3_00604980(const Vec3_00604980& o) : x(o.x), y(o.y), z(o.z) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SortRecord_00604980
{
    // src: GUESS (confidence: low)
    bool operator<(const SortRecord_00604980& o) const { return m_fKey < o.m_fKey; }

    int m_iId;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    Vec3_00604980 m_kA;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_fKey;  // src: GUESS (confidence: low)
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x006060f0]
template <> __declspec(noalias) std::pair<SortRecord_00604980*, SortRecord_00604980*> std::_Unguarded_partition<SortRecord_00604980*>(SortRecord_00604980*, SortRecord_00604980*);

// src: LIB [0x00604980]
template <> __declspec(noalias) void std::_Insertion_sort1<SortRecord_00604980*, SortRecord_00604980>(SortRecord_00604980*, SortRecord_00604980*, SortRecord_00604980*);

// src: LIB [0x006048f0]
template <> __declspec(noalias) void std::_Make_heap<SortRecord_00604980*, int, SortRecord_00604980>(SortRecord_00604980*, SortRecord_00604980*, int*, SortRecord_00604980*);

// src: LIB [0x006068d0]
template <> __declspec(noalias) void std::_Sort_heap<SortRecord_00604980*>(SortRecord_00604980*, SortRecord_00604980*);

// src: LIB [0x00607330]
template __declspec(noalias) void std::_Sort<SortRecord_00604980*, int>(SortRecord_00604980*, SortRecord_00604980*, int);
