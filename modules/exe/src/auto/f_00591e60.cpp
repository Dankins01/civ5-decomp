// c5d-cflags: -/GL -/EHsc
// std::_Make_heap (VC9 <algorithm>) for unsigned ints: sifts every parent down, from the last.
#include <algorithm>

// Built in f_005914e0.cpp.
// src: LIB [0x005914e0]
template <> void std::_Adjust_heap<unsigned int*, int, unsigned int>(unsigned int*, int, int, unsigned int);

// src: LIB [0x00591e60]
template void std::_Make_heap<unsigned int*, int, unsigned int>(unsigned int*, unsigned int*, int*, unsigned int*);
