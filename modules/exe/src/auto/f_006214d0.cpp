// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 12-byte elements (VC9 <xmemory>): raw storage for count elements, raising
// bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem12_006214d0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: LIB [0x006214d0]
template Elem12_006214d0* std::_Allocate<Elem12_006214d0>(size_t, Elem12_006214d0*);
