// c5d-cflags: -/EHsc -/GL
// std::vector<bool>'s _Trim (VC9 <vector>): sets the number of bits, frees the words past them and clears the unused bits of
// the last word.
#include <vector>

// src: LIB [0x004b9090]
template void std::vector<bool>::_Trim(std::vector<bool>::size_type);
