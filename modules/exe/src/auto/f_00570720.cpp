// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::rotate's random-access worker for a 28-byte element (the same element as the stable_sort
// buffer at 0x00571520).

#include <algorithm>

// src: GUESS (confidence: low)
struct Block28_00570720
{
    int m_ai[7];
};

// src: LIB
template void std::_Rotate<Block28_00570720*, int, Block28_00570720>(Block28_00570720*, Block28_00570720*,
    Block28_00570720*, int*, Block28_00570720*);
