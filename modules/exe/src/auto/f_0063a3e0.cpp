// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00639d90]
template <> __declspec(noalias) void std::_Median<Pair8_00637bf0*, PairLess_00637bf0>(Pair8_00637bf0*, Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0);

// src: LIB [0x0063a3e0]
template std::pair<Pair8_00637bf0*, Pair8_00637bf0*> std::_Unguarded_partition<Pair8_00637bf0*, PairLess_00637bf0>(Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0);
