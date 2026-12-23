// c5d-cflags: -/EHsc -/GL
// std::_Insertion_sort1 (VC9 <algorithm>), std::sort's step for short ranges.
#include <algorithm>
#include <vector>

// src: LIB
typedef std::vector<int>::iterator IntIter_0086d780;

// src: LIB [0x0086e460]
template void std::_Insertion_sort1<IntIter_0086d780, int>(IntIter_0086d780, IntIter_0086d780, int*);
