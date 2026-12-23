// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Insertion_sort1 (VC9 <algorithm>), std::sort's step for short ranges.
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

// src: LIB [0x00604980]
template void std::_Insertion_sort1<SortRecord_00604980*, SortRecord_00604980>(SortRecord_00604980*, SortRecord_00604980*, SortRecord_00604980*);
