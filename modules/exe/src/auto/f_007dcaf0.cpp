// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x38-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_007dcaf0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x38];
};

// src: LIB [0x007dcaf0]
template Elem_007dcaf0* std::_Allocate<Elem_007dcaf0>(size_t, Elem_007dcaf0*);
