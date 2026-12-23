// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort_heap (VC9 <algorithm>): pops the largest element to the end until none is left.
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
// Built in its own file.
// src: LIB [0x00604510]
template <> __declspec(noalias) void std::_Adjust_heap<SortRecord_00604980*, int, SortRecord_00604980>(SortRecord_00604980*, int, int, SortRecord_00604980);

// src: LIB [0x006068d0]
template void std::_Sort_heap<SortRecord_00604980*>(SortRecord_00604980*, SortRecord_00604980*);
