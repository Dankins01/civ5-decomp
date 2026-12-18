// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0xa8-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_004b1aa0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0xa8];
};

// src: LIB [0x004b1aa0]
template Elem_004b1aa0* std::_Allocate<Elem_004b1aa0>(size_t, Elem_004b1aa0*);
