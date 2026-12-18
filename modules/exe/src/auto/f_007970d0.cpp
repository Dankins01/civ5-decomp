// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x214-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_007970d0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x214];
};

// src: LIB [0x007970d0]
template Elem_007970d0* std::_Allocate<Elem_007970d0>(size_t, Elem_007970d0*);
