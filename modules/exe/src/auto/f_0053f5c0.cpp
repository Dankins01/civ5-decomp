// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// std::_Insertion_sort over 16-byte records ordered by an unsigned key, then by a float.
#include <algorithm>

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

    bool operator<(const SortEntry_0053f5c0& o) const
    {
        if (m_uiKey == o.m_uiKey)
            return m_fOrder < o.m_fOrder;
        return m_uiKey < o.m_uiKey;
    }
};

// std::_Insertion_sort over SortEntry_0053f5c0, emitted on its own.
template void std::_Insertion_sort<SortEntry_0053f5c0*>(SortEntry_0053f5c0*, SortEntry_0053f5c0*);
