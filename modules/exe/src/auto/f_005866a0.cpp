// c5d-cflags: -/EHsc
#include <algorithm>

// std::_Median over unsigned ints, emitted on its own.
template void std::_Median<unsigned int*>(unsigned int*, unsigned int*, unsigned int*);
