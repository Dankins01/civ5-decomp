// c5d-cflags: -/EHsc -/GL
// std::vector::_Buy over the elements of f_006e2ee0.cpp, emitted on its own: clears the three
// pointers, then allocates room for the capacity (raising the length error when it is too big).

#include <vector>

// src: GUESS (confidence: low)
struct Elem_006e2ee0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x18];
};

// src: LIB [0x006baf40]
template bool std::vector<Elem_006e2ee0>::_Buy(unsigned int);
