// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// Built in its own file.
// src: LIB [0x0053f4b0]
template <> void std::_Median<SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0> >(SortEntry_0053f5c0*, SortEntry_0053f5c0*, SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>);

// src: LIB [0x0053f920]
template std::pair<SortEntry_0053f5c0*, SortEntry_0053f5c0*> std::_Unguarded_partition<SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0> >(SortEntry_0053f5c0*, SortEntry_0053f5c0*, std::less<SortEntry_0053f5c0>);
