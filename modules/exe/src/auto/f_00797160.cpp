// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x244-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_00797160
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x244];
};

// src: LIB [0x00797160]
template Elem_00797160* std::_Allocate<Elem_00797160>(size_t, Elem_00797160*);
