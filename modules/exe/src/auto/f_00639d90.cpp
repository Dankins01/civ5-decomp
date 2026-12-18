// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <algorithm>

// src: GUESS (confidence: low)
struct Pair8_00637bf0
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};

// src: GUESS (confidence: low)
typedef bool (*PairLess_00637bf0)(Pair8_00637bf0, Pair8_00637bf0);

// _Med3 is f_00637bf0.cpp's; only referenced here.
// src: LIB [0x00637bf0]
extern template void std::_Med3<Pair8_00637bf0*, PairLess_00637bf0>(Pair8_00637bf0*, Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0);

// The std sort helper that puts the median of three (or of nine, for long ranges) first.
// src: LIB [0x00639d90]
template void std::_Median<Pair8_00637bf0*, PairLess_00637bf0>(Pair8_00637bf0*, Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0);
