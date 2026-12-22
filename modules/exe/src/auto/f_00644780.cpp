// c5d-cflags: -/EHsc -/GL
// std::vector::_Buy over the elements of f_006c6a90.cpp, emitted on its own: clears the three
// pointers, then allocates room for the capacity (raising the length error when it is too big).

#include <vector>

// src: GUESS (confidence: low)
struct Elem_006c6a90
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x10];
};

// src: LIB [0x00644780]
template bool std::vector<Elem_006c6a90>::_Buy(unsigned int);
