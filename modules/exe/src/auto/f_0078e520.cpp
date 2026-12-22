// c5d-cflags: -/EHsc -/GL
// std::vector::_Buy over the elements of f_004a11d0.cpp, emitted on its own: clears the three
// pointers, then allocates room for the capacity (raising the length error when it is too big).

#include <vector>

// src: GUESS (confidence: low)
struct Elem_004a11d0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x8];
};

// src: LIB [0x0078e520]
template bool std::vector<Elem_004a11d0>::_Buy(unsigned int);
