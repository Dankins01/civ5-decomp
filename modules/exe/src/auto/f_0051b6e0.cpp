// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Push_heap (VC9 <algorithm>) for a 28-byte record ordered by the float at +0x10.
#include <algorithm>

// src: GUESS (confidence: low)
struct Rec_0051b6e0
{
    // src: GUESS (confidence: low)
    bool operator<(const Rec_0051b6e0& o) const { return m_fKey < o.m_fKey; }

    int m_ai00[4];  // src: GUESS (confidence: low)
    float m_fKey;   // +0x10, src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
};

// src: LIB [0x0051b6e0]
template void std::_Push_heap(Rec_0051b6e0*, int, int, Rec_0051b6e0);
