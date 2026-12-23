// c5d-cflags: -/EHsc -/GL
// std::_Push_heap (VC9 <algorithm>): moves a value up from a hole to its place.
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

// src: LIB [0x00649020]
template void std::_Push_heap<PairIter_00648640, int, Pair_00648640, PairLess_00648640>(PairIter_00648640, int, int, Pair_00648640, PairLess_00648640);
