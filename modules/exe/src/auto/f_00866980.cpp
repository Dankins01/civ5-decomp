// c5d-cflags: -/GL -/EHsc
// std::_Copy_backward_opt (VC9 <xutility>) over std::vector<int> iterators: moves a range up,
// from its last element down.
#include <vector>

// src: LIB
typedef std::vector<int>::iterator IntIter_0086e4f0;

// src: LIB [0x00866980]
template IntIter_0086e4f0 std::_Copy_backward_opt<IntIter_0086e4f0, IntIter_0086e4f0, std::random_access_iterator_tag>(
    IntIter_0086e4f0, IntIter_0086e4f0, IntIter_0086e4f0, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
