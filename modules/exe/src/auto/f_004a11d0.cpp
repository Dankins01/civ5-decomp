// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x8-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_004a11d0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x8];
};

// src: LIB [0x004a11d0]
template Elem_004a11d0* std::_Allocate<Elem_004a11d0>(size_t, Elem_004a11d0*);
