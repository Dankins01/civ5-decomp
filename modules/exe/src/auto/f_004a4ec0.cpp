// c5d-cflags: -/EHsc -/GL
// std::_Allocate for 0x218-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x218];
};

// src: LIB [0x004a4ec0]
template Record_004d6980* std::_Allocate<Record_004d6980>(size_t, Record_004d6980*);
