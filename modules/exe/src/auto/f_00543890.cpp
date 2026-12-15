// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <algorithm>

// A 16-byte entry sorted by two unsigned keys (the one at +0x08 first, then +0x0c).
// src: GUESS (confidence: low)
struct KeyedEntry_00543890
{
    int m_a;
    int m_b;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey1;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey2;

    bool operator<(const KeyedEntry_00543890& o) const
    {
        bool less = m_uiKey1 == o.m_uiKey1 ? m_uiKey2 < o.m_uiKey2 : m_uiKey1 < o.m_uiKey1;
        return less;
    }
};

// std::_Insertion_sort over KeyedEntry_00543890, emitted on its own.
template void std::_Insertion_sort<KeyedEntry_00543890*>(KeyedEntry_00543890*, KeyedEntry_00543890*);
