// c5d-cflags: -/EHsc
// std::vector<bool>'s const iterator operator+= (VC9 <vector>): moves the bit position by n,
// stepping the word pointer when it crosses a 32-bit word.
#include <vector>

typedef std::_Vb_const_iterator<unsigned int, int, std::vector<bool> > VbConstIter_004b8490;

// src: LIB [0x004b8490]
template VbConstIter_004b8490& VbConstIter_004b8490::operator+=(int);
