// c5d-cflags: -/GL -/EHsc
// std::_Copy_backward_opt (VC9 <xutility>) over a vector of 8-byte pairs: moves a range up, from its
// last element down.
#include <algorithm>
#include <vector>

// Declared as in f_00648640.cpp.
// src: GUESS (confidence: low)
struct Pair_00648640
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};
// src: LIB
typedef std::vector<Pair_00648640>::iterator PairIter_00648640;

// src: LIB [0x00853560]
template PairIter_00648640 std::_Copy_backward_opt<PairIter_00648640, PairIter_00648640, std::random_access_iterator_tag>(
    PairIter_00648640, PairIter_00648640, PairIter_00648640, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
