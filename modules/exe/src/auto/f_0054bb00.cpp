// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// src: GUESS (confidence: low)
struct Triple_0054bb00
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: GUESS (confidence: low)
typedef bool (*TripleLess_0054bb00)(const Triple_0054bb00&, const Triple_0054bb00&);

// _Med3 is at 0x0054b640; only referenced here.
// src: LIB [0x0054b640]
extern template void std::_Med3<Triple_0054bb00*, TripleLess_0054bb00>(Triple_0054bb00*, Triple_0054bb00*, Triple_0054bb00*, TripleLess_0054bb00);

// The std sort helper that puts the median of three (or of nine, for long ranges) first.
// src: LIB [0x0054bb00]
template void std::_Median<Triple_0054bb00*, TripleLess_0054bb00>(Triple_0054bb00*, Triple_0054bb00*, Triple_0054bb00*, TripleLess_0054bb00);
