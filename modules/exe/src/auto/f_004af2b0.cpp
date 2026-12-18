// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0xa0-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct ModRecord_004afba0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0xa0];
};

// src: LIB [0x004af2b0]
template ModRecord_004afba0* std::_Allocate<ModRecord_004afba0>(size_t, ModRecord_004afba0*);
