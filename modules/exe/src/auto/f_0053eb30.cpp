// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// A 16-byte heap entry ordered by the (major, float minor) key in its second half.
// src: GUESS (confidence: low)
struct HeapEntry_0053eb30
{
    bool operator<(const HeapEntry_0053eb30& o) const
    {
        if (m_uiMajor == o.m_uiMajor)
            return m_fMinor < o.m_fMinor;
        return m_uiMajor < o.m_uiMajor;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiA;             // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiB;             // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiMajor;         // +0x8
    // src: GUESS (confidence: low)
    float m_fMinor;                 // +0xc
};

// std::_Push_heap for these entries, emitted on its own.
template void std::_Push_heap<HeapEntry_0053eb30*, int, HeapEntry_0053eb30>(
    HeapEntry_0053eb30*, int, int, HeapEntry_0053eb30);
