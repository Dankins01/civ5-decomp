// c5d-cflags: -/EHsc -/GL
// std::_Push_heap for 8-byte entries ordered by their unsigned key (moves a new entry up from
// its hole while its parent's key is smaller). The entry is a stand-in.
#include <algorithm>

// src: GUESS (confidence: low)
struct Entry_00823ca0
{
    bool operator<(const Entry_00823ca0& kOther) const { return m_uiKey < kOther.m_uiKey; }

    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: LIB [0x00823ca0]
template void std::_Push_heap<Entry_00823ca0*, int, Entry_00823ca0>(Entry_00823ca0*, int, int, Entry_00823ca0);
