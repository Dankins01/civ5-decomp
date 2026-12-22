// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::sort_heap's helper for 16-byte elements ordered by a 4-byte predicate, emitted on its own.
#include <algorithm>

// src: GUESS (confidence: low)
struct Elem_00594020
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Less_00594020
{
    // src: GUESS (confidence: low)
    bool operator()(const Elem_00594020& kA, const Elem_00594020& kB) const;
    int m_i;  // src: GUESS (confidence: low)
};

// The heap adjustment is compiled elsewhere, so it is only declared here.
namespace std {
// src: LIB [0x00591640]
template <> void _Adjust_heap<Elem_00594020*, int, Elem_00594020, Less_00594020>(Elem_00594020*, int, int, Elem_00594020,
                                                                                Less_00594020);
}

// src: LIB [0x00594020]
template void std::_Sort_heap<Elem_00594020*, Less_00594020>(Elem_00594020*, Elem_00594020*, Less_00594020);
