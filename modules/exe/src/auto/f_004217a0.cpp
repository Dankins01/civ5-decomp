// c5d-cflags: -/EHsc
// std::_Allocate for 0x4-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_004217a0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x4];
};

// src: LIB [0x004217a0]
template Elem_004217a0* std::_Allocate<Elem_004217a0>(size_t, Elem_004217a0*);
