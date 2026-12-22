// std::_Adjust_heap (VC9 <algorithm>) for a heap of unsigned ints ordered with std::less.
#include <algorithm>
#include <functional>

// The linker folded this with the plain _Push_heap<unsigned int*> at the same address (the code
// is the same).
// src: LIB [0x00585380]
template <> void std::_Push_heap<unsigned int*, int, unsigned int, std::less<unsigned int> >(
    unsigned int*, int, int, unsigned int, std::less<unsigned int>);

// src: LIB [0x00585890]
template void std::_Adjust_heap<unsigned int*, int, unsigned int, std::less<unsigned int> >(
    unsigned int*, int, int, unsigned int, std::less<unsigned int>);
