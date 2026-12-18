// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x4-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_007baac0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x4];
};

// src: LIB [0x007baac0]
template Elem_007baac0* std::_Allocate<Elem_007baac0>(size_t, Elem_007baac0*);
