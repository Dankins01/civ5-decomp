// c5d-cflags: -/EHsc -/GL
// std::_Push_heap for unsigned ints (the step of push_heap that moves a new value up from its
// hole towards the top while its parent is smaller).
#include <algorithm>
#include <functional>

// src: LIB [0x00585380]
template void std::_Push_heap<unsigned int*, int, unsigned int, std::less<unsigned int> >(
    unsigned int*, int, int, unsigned int, std::less<unsigned int>);
