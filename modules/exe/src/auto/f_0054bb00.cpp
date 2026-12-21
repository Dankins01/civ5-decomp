// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// src: GUESS (confidence: low)
struct Triple_00637a80
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: GUESS (confidence: low)
typedef bool (*TripleLess_00637a80)(const Triple_00637a80&, const Triple_00637a80&);

// _Med3 is f_00637a80.cpp's; only referenced here.
// src: LIB [0x00637a80]
extern template void std::_Med3<Triple_00637a80*, TripleLess_00637a80>(Triple_00637a80*, Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80);

// The std sort helper that puts the median of three (or of nine, for long ranges) first.
// src: LIB [0x0054bb00]
template void std::_Median<Triple_00637a80*, TripleLess_00637a80>(Triple_00637a80*, Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80);
