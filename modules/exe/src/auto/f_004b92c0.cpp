// c5d-cflags: -/GL +/GS-
// std::vector<bool>::_Insert_x (VC9 <vector>): makes room for a number of bits, emitted on its own.
#include <vector>

// Built elsewhere, so these are only declared here.
template <> void std::vector<bool>::_Xlen() const;
template <> void std::vector<unsigned int>::_Insert_n(const_iterator, size_type, const unsigned int&);
template <> std::vector<unsigned int>::iterator std::vector<unsigned int>::erase(const_iterator, const_iterator);

// src: LIB 0x004b92c0
// src: LIB [0x004b92c0]
template std::vector<bool>::size_type std::vector<bool>::_Insert_x(const_iterator, size_type);
