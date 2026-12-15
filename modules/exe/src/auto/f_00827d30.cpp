#include <algorithm>

// A 12-byte sort entry ordered by its leading 16-bit key.
// src: GUESS (confidence: low)
struct SortEntry_00827d30
{
    bool operator<(const SortEntry_00827d30& o) const { return m_usKey < o.m_usKey; }

    // src: GUESS (confidence: low)
    unsigned short m_usKey;     // +0x0
    // src: GUESS (confidence: low)
    unsigned short m_usPad;     // +0x2
    // src: GUESS (confidence: low)
    unsigned int m_uiA;         // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiB;         // +0x8
};

// std::_Med3 for these entries, emitted on its own.
template void std::_Med3<SortEntry_00827d30*>(SortEntry_00827d30*, SortEntry_00827d30*, SortEntry_00827d30*);
