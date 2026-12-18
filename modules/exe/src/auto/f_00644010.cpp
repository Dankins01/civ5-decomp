// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x5c-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_00644010
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x5c];
};

// src: LIB [0x00644010]
template Elem_00644010* std::_Allocate<Elem_00644010>(size_t, Elem_00644010*);
