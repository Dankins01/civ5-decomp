// c5d-cflags: -/EHsc -/GL
// std::vector<bool>::_Xlen, built with _HAS_EXCEPTIONS=0.

#include <vector>

// src: LIB
template void std::vector<bool>::_Xlen() const;
