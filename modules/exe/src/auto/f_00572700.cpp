// c5d-cflags: -/EHsc -/GL
// std::_Temp_iterator<Block28_00571520>::_Maxlen (stable_sort's buffer for 28-byte elements): on the first
// size query it gets the temporary buffer (get_temporary_buffer, f_00571520.cpp) and records it;
// returns the buffer's length.
#include <memory>

// src: GUESS (confidence: low)
struct Block28_00571520
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: LIB [0x00572700]
template ptrdiff_t std::_Temp_iterator<Block28_00571520>::_Maxlen();
