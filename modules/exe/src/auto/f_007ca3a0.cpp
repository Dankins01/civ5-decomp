// c5d-cflags: -/EHsc -/GL
// std::vector::_Buy over the elements of f_007dcaf0.cpp, emitted on its own: clears the three
// pointers, then allocates room for the capacity (raising the length error when it is too big).

#include <vector>

// src: GUESS (confidence: low)
struct Elem_007dcaf0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x38];
};

// src: LIB [0x007ca3a0]
template bool std::vector<Elem_007dcaf0>::_Buy(unsigned int);
