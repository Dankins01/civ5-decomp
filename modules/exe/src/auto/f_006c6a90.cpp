// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x10-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_006c6a90
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x10];
};

// src: LIB [0x006c6a90]
template Elem_006c6a90* std::_Allocate<Elem_006c6a90>(size_t, Elem_006c6a90*);
