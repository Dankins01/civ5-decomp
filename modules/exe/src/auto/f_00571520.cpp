// c5d-cflags: -/EHsc -/GL
// std::get_temporary_buffer for a 28-byte element (stable_sort's buffer).

#include <memory>

// src: GUESS (confidence: low)
struct Block28_00571520
{
    int m_ai[7];
};

// src: LIB
template std::pair<Block28_00571520*, ptrdiff_t> std::get_temporary_buffer<Block28_00571520>(ptrdiff_t);
