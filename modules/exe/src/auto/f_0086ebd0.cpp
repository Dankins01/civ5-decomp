// c5d-cflags: -/GL -/EHsc
// std::_Make_heap (VC9 <algorithm>) over a std::vector<int>: sifts every parent down, from the last.
#include <algorithm>
#include <vector>

typedef std::vector<int>::iterator IntIter_0086e4f0;

// Built in f_0086e4f0.cpp.
// src: LIB [0x0086e4f0]
template <> void std::_Adjust_heap<IntIter_0086e4f0, int, int>(IntIter_0086e4f0, int, int, int);

// src: LIB [0x0086ebd0]
template void std::_Make_heap<IntIter_0086e4f0, int, int>(IntIter_0086e4f0, IntIter_0086e4f0, int*, int*);
