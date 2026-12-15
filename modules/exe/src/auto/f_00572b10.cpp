// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// A 28-byte record ordered by the unsigned key at +0xc (merged by stable_sort).
// src: GUESS (confidence: low)
struct Record_00572b10
{
    bool operator<(const Record_00572b10& o) const { return m_uiKey < o.m_uiKey; }

    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;           // +0xc
    // src: GUESS (confidence: low)
    int m_ai10[3];
};

// std::_Merge for these records, emitted on its own.
template Record_00572b10* std::_Merge<Record_00572b10*, Record_00572b10*, Record_00572b10*, std::random_access_iterator_tag>(
    Record_00572b10*, Record_00572b10*, Record_00572b10*, Record_00572b10*, Record_00572b10*,
    std::random_access_iterator_tag, std::_Range_checked_iterator_tag);
