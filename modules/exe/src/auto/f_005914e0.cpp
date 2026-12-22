// std::_Adjust_heap (VC9 <algorithm>) for a heap of unsigned ints.
#include <algorithm>

// Built in its own file.
// src: LIB [0x00585380]
template <> void std::_Push_heap<unsigned int*, int, unsigned int>(unsigned int*, int, int, unsigned int);

// src: LIB [0x005914e0]
template void std::_Adjust_heap<unsigned int*, int, unsigned int>(unsigned int*, int, int, unsigned int);
