// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x1c-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_007aed00
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x1c];
};

// src: LIB [0x007aed00]
template Elem_007aed00* std::_Allocate<Elem_007aed00>(size_t, Elem_007aed00*);
