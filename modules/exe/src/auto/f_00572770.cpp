// c5d-cflags: -/EHsc -/GL
// std::_Temp_iterator<Block64_005715c0>::_Maxlen (stable_sort's buffer for 64-byte elements): on the first
// size query it gets the temporary buffer (get_temporary_buffer, f_005715c0.cpp) and records it;
// returns the buffer's length.
#include <memory>

// src: GUESS (confidence: low)
struct Block64_005715c0
{
    // src: GUESS (confidence: low)
    int m_ai[16];
};

// src: LIB [0x00572770]
template ptrdiff_t std::_Temp_iterator<Block64_005715c0>::_Maxlen();
