// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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
// Built in their own files.
// src: LIB [0x00649720]
template <> __declspec(noalias) std::pair<PairIter_00648640, PairIter_00648640> std::_Unguarded_partition<PairIter_00648640, PairLess_00648640>(PairIter_00648640, PairIter_00648640, PairLess_00648640);

// src: LIB [0x006499b0]
template <> __declspec(noalias) void std::_Insertion_sort1<PairIter_00648640, PairLess_00648640, Pair_00648640>(PairIter_00648640, PairIter_00648640, PairLess_00648640, Pair_00648640*);

// src: LIB [0x00649b40]
template <> __declspec(noalias) void std::_Make_heap<PairIter_00648640, int, Pair_00648640, PairLess_00648640>(PairIter_00648640, PairIter_00648640, PairLess_00648640, int*, Pair_00648640*);

// src: LIB [0x0064a170]
template <> __declspec(noalias) void std::_Sort_heap<PairIter_00648640, PairLess_00648640>(PairIter_00648640, PairIter_00648640, PairLess_00648640);

// src: LIB [0x0064a240]
template __declspec(noalias) void std::_Sort<PairIter_00648640, int, PairLess_00648640>(PairIter_00648640, PairIter_00648640, int, PairLess_00648640);
