// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// src: GUESS (confidence: low)
struct SortEntry_00591540
{
    // Sorts by m_uiKey, then m_uiSubKey.
    bool operator<(const SortEntry_00591540& o) const
    {
        if (m_uiKey == o.m_uiKey)
            return m_uiSubKey < o.m_uiSubKey;
        return m_uiKey < o.m_uiKey;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiKey;       // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiSubKey;    // +0x04
    unsigned int m_ui08;
    unsigned int m_ui0C;
};

// std::_Med3 over SortEntry_00591540, emitted on its own.
template void std::_Med3<SortEntry_00591540*>(SortEntry_00591540*, SortEntry_00591540*, SortEntry_00591540*);
