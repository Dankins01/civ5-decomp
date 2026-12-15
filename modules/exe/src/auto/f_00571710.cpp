// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// A 28-byte sort entry ordered by the unsigned key at +0xc.
// src: GUESS (confidence: low)
struct SortEntry_00571710
{
    bool operator<(const SortEntry_00571710& o) const { return m_uiKey < o.m_uiKey; }

    // src: GUESS (confidence: low)
    unsigned int m_auiA[3];     // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;       // +0xc
    // src: GUESS (confidence: low)
    unsigned int m_auiB[3];     // +0x10
};

// std::_Merge_backward for these entries, emitted on its own.
template SortEntry_00571710* std::_Merge_backward<SortEntry_00571710*, SortEntry_00571710*, SortEntry_00571710*>(
    SortEntry_00571710*, SortEntry_00571710*, SortEntry_00571710*, SortEntry_00571710*, SortEntry_00571710*,
    std::_Range_checked_iterator_tag);
