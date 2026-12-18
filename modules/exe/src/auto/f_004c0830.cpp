// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x14-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_004c0830
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x14];
};

// src: LIB [0x004c0830]
template Elem_004c0830* std::_Allocate<Elem_004c0830>(size_t, Elem_004c0830*);
