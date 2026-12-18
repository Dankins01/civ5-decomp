// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x20-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_004ad6f0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x20];
};

// src: LIB [0x004ad6f0]
template Elem_004ad6f0* std::_Allocate<Elem_004ad6f0>(size_t, Elem_004ad6f0*);
