// c5d-cflags: -/EHsc -/GL
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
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

// Built in its own file.
// src: LIB [0x00649020]
template <> void std::_Push_heap<PairIter_00648640, int, Pair_00648640, PairLess_00648640>(PairIter_00648640, int, int, Pair_00648640, PairLess_00648640);

// src: LIB [0x00649aa0]
template void std::_Adjust_heap<PairIter_00648640, int, Pair_00648640, PairLess_00648640>(PairIter_00648640, int, int, Pair_00648640, PairLess_00648640);
