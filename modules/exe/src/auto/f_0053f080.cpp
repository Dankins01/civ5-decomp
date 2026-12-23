// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Med3 (VC9 <algorithm>): puts the middle one of three elements in the middle.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortEntry_0053f5c0
{
    // src: GUESS (confidence: low)
    int m_iA;                       // +0x00
    // src: GUESS (confidence: low)
    int m_iB;                       // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;           // +0x08
    // src: GUESS (confidence: low)
    float m_fOrder;                 // +0x0c

    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_0053f5c0& o) const
    {
        if (m_uiKey == o.m_uiKey)
            return m_fOrder < o.m_fOrder;
        return m_uiKey < o.m_uiKey;
    }
};

// src: LIB [0x0053f080]
template void std::_Med3<SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0> >(SortEntry_0053f5c0*, SortEntry_0053f5c0*, SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>);
