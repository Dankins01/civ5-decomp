// c5d-cflags: -/EHsc -/GL
// std::_Median (VC9 <algorithm>) for a vector of ints: the median of three, or for more than 40
// entries the median of three medians of three (_Med3 is f_0086cc70.cpp's).
#include <algorithm>
#include <vector>

// src: LIB
typedef std::vector<int>::iterator IntIter_0086d780;

// Built in f_0086cc70.cpp.
// src: LIB [0x0086cc70]
template <> void std::_Med3<IntIter_0086d780>(IntIter_0086d780, IntIter_0086d780, IntIter_0086d780);

// src: LIB [0x0086d780]
template void std::_Median<IntIter_0086d780>(IntIter_0086d780, IntIter_0086d780, IntIter_0086d780);
