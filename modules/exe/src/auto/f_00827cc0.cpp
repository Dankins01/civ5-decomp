// c5d-cflags: -/EHsc -/GL
// std::_Push_heap for 8-byte entries ordered by their unsigned key (moves a new entry up from
// its hole while its parent's key is smaller). The entry is a stand-in.
#include <algorithm>

// src: GUESS (confidence: low)
struct Entry_00823ca0
{
    // src: GUESS (confidence: low)
    bool operator<(const Entry_00823ca0& kOther) const { return m_uiKey < kOther.m_uiKey; }

    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// _Push_heap is f_00823ca0.cpp's; only referenced here.
// src: LIB [0x00823ca0]
extern template void std::_Push_heap<Entry_00823ca0*, int, Entry_00823ca0>(Entry_00823ca0*, int, int, Entry_00823ca0);

// The std heap helper that moves a hole down to the bottom, then pushes the value back up.
// src: LIB [0x00827cc0]
template void std::_Adjust_heap<Entry_00823ca0*, int, Entry_00823ca0>(Entry_00823ca0*, int, int, Entry_00823ca0);
