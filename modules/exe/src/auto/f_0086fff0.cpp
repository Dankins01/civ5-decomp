// c5d-cflags: -/GL -/EHsc
// std::_Sort_heap (VC9 <algorithm>) over a std::vector<int>: swaps the largest to the end and sifts.
#include <algorithm>
#include <vector>

// src: LIB
typedef std::vector<int>::iterator IntIter_0086e4f0;

// Built in f_0086e4f0.cpp.
// src: LIB [0x0086e4f0]
template <> void std::_Adjust_heap<IntIter_0086e4f0, int, int>(IntIter_0086e4f0, int, int, int);

// src: LIB [0x0086fff0]
template void std::_Sort_heap<IntIter_0086e4f0>(IntIter_0086e4f0, IntIter_0086e4f0);
