// c5d-cflags: -/EHsc -/GL
// std::_Insertion_sort1 (VC9 <algorithm>), std::sort's step for short ranges.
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

// src: LIB [0x006499b0]
template void std::_Insertion_sort1<PairIter_00648640, PairLess_00648640, Pair_00648640>(PairIter_00648640, PairIter_00648640, PairLess_00648640, Pair_00648640*);
