// std::_Insertion_sort1 (VC9 <algorithm>) for a range of unsigned 32-bit values (the compares are
// unsigned; the values could also be pointers): shifts each smaller value to the front with one
// memmove_s and steps the others back one place at a time.
#include <algorithm>

// src: LIB [0x00591ea0]
template void std::_Insertion_sort1<unsigned int*, unsigned int>(unsigned int*, unsigned int*, unsigned int*);
