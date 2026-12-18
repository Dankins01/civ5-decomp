// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x18-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_006e2ee0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x18];
};

// src: LIB [0x006e2ee0]
template Elem_006e2ee0* std::_Allocate<Elem_006e2ee0>(size_t, Elem_006e2ee0*);
