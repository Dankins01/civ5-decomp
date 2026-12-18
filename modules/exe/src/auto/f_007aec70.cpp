// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x104-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_007aec70
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x104];
};

// src: LIB [0x007aec70]
template Elem_007aec70* std::_Allocate<Elem_007aec70>(size_t, Elem_007aec70*);
