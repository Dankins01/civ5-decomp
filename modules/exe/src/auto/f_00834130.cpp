// c5d-cflags: -/EHsc -/GL
// std::_Pop_heap (VC9 <algorithm>): moves the top element out and puts a value back into the heap.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortRecord_00833600
{
    // src: GUESS (confidence: low)
    unsigned int m_primary;      // +0x00
    int m_04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_secondary;  // +0x08
    short m_0a;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_tertiary;     // +0x10
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortRecord_00833600& o) const
    {
        if (m_primary < o.m_primary)
            return true;
        if (m_primary > o.m_primary)
            return false;
        if (m_secondary < o.m_secondary)
            return true;
        if (m_secondary > o.m_secondary)
            return false;
        if (m_tertiary < o.m_tertiary)
            return true;
        return false;
    }
};

// Built in its own file.
// src: LIB [0x00834010]
template <> void std::_Adjust_heap<SortRecord_00833600*, int, SortRecord_00833600, std::less<SortRecord_00833600> >(SortRecord_00833600*, int, int, SortRecord_00833600, std::less<SortRecord_00833600>);

// src: LIB [0x00834130]
template void std::_Pop_heap<SortRecord_00833600*, int, SortRecord_00833600, std::less<SortRecord_00833600> >(SortRecord_00833600*, SortRecord_00833600*, SortRecord_00833600*, SortRecord_00833600, std::less<SortRecord_00833600>, int*);
