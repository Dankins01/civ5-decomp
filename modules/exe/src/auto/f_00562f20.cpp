// c5d-cflags: -/arch:SSE2
// std::_Random_shuffle over 12-byte records: the body of std::random_shuffle, which swaps each
// element with a random earlier one (or itself) using rand().
#include <algorithm>

// src: GUESS (confidence: low)
struct Triple_00562f20
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: LIB
template void std::_Random_shuffle<Triple_00562f20*, int>(Triple_00562f20*, Triple_00562f20*, int*);
