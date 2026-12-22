// c5d-cflags: -/EHsc -/GL
// std::_Adjust_heap (VC9 <algorithm>) over a std::vector<int>.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
typedef std::vector<int>::iterator IntIter_0086e4f0;

// Built in its own file.
// src: LIB [0x0086d820]
template <> void std::_Push_heap<IntIter_0086e4f0, int, int>(IntIter_0086e4f0, int, int, int);

// src: LIB [0x0086e4f0]
template void std::_Adjust_heap<IntIter_0086e4f0, int, int>(IntIter_0086e4f0, int, int, int);
