// c5d-cflags: -/EHsc -/GL
// std::vector::_Buy over the elements of f_00797160.cpp, emitted on its own: clears the three
// pointers, then allocates room for the capacity (raising the length error when it is too big).

#include <vector>

// src: GUESS (confidence: low)
struct Elem_00797160
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x244];
};

// src: LIB [0x007976f0]
template bool std::vector<Elem_00797160>::_Buy(unsigned int);
