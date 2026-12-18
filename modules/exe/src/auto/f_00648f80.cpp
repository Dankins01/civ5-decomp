// c5d-cflags: -/GL
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct Pair_00648640
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};

// src: GUESS (confidence: low)
typedef bool (*PairLess_00648640)(Pair_00648640, Pair_00648640);

// std::_Med3 over Pair_00648640 with a function-pointer predicate, emitted on its own.
// src: LIB
typedef std::vector<Pair_00648640>::iterator PairIter_00648640;

// _Med3 is f_00648640.cpp's; only referenced here.
// src: LIB [0x00648640]
extern template void std::_Med3<PairIter_00648640, PairLess_00648640>(PairIter_00648640, PairIter_00648640, PairIter_00648640,
                                                               PairLess_00648640);

// The std sort helper that puts the median of three (or of nine, for long ranges) first.
// src: LIB [0x00648f80]
template void std::_Median<PairIter_00648640, PairLess_00648640>(PairIter_00648640, PairIter_00648640, PairIter_00648640,
                                                               PairLess_00648640);
