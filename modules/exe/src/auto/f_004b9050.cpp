// c5d-cflags: -/GL -/EHsc
// std::vector<bool>::operator[] (VC9 <vector>): a reference to the bit at the given position.
#include <vector>

// Built in f_004b8490.cpp.
// src: LIB [0x004b8490]
template <> std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >&
std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >::operator+=(int);

// src: LIB [0x004b9050]
template std::vector<bool>::reference std::vector<bool>::operator[](std::vector<bool>::size_type);
