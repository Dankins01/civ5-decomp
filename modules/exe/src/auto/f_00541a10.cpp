// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <algorithm>

// A 16-byte entry sorted by two unsigned keys (the one at +0x08 first, then +0x0c).
// src: GUESS (confidence: low)
struct KeyedEntry_00541a10
{
    int m_a;
    int m_b;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey1;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey2;

    bool operator<(const KeyedEntry_00541a10& o) const
    {
        bool less = m_uiKey1 == o.m_uiKey1 ? m_uiKey2 < o.m_uiKey2 : m_uiKey1 < o.m_uiKey1;
        return less;
    }
};

// std::_Med3 over KeyedEntry_00541a10, emitted on its own (same entry type as f_00543890.cpp).
template void std::_Med3<KeyedEntry_00541a10*>(KeyedEntry_00541a10*, KeyedEntry_00541a10*, KeyedEntry_00541a10*);
