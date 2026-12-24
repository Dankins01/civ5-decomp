// c5d-cflags: -/EHsc -/GL
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00648f80]
template <> __declspec(noalias) void std::_Median<PairIter_00648640, PairLess_00648640>(PairIter_00648640, PairIter_00648640, PairIter_00648640, PairLess_00648640);

// src: LIB [0x00649720]
template std::pair<PairIter_00648640, PairIter_00648640> std::_Unguarded_partition<PairIter_00648640, PairLess_00648640>(PairIter_00648640, PairIter_00648640, PairLess_00648640);
