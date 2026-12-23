// c5d-cflags: -/GL -/EHsc
// std::vector<bool>'s iterator operator+ (VC9 <vector>): a copy of it moved by n bits.
#include <vector>

// Built in f_004b8490.cpp.
// src: LIB [0x004b8490]
template <> std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >&
std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >::operator+=(int);

// src: LIB [0x004b8d40]
template std::_Vb_iterator<unsigned int, int, std::vector<bool> >
std::_Vb_iterator<unsigned int, int, std::vector<bool> >::operator+(int) const;
