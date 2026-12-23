// c5d-cflags: -/EHsc -/GL
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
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

// Matched under another file's name for the same element; this forwards to it.
// src: LIB [0x00833600]
template <> void std::_Push_heap<SortRecord_00833600*, int, SortRecord_00833600>(SortRecord_00833600*, int, int, SortRecord_00833600);
// src: LIB
template <> inline void std::_Push_heap<SortRecord_00833600*, int, SortRecord_00833600, std::less<SortRecord_00833600> >(SortRecord_00833600* a0, int a1, int a2, SortRecord_00833600 a3, std::less<SortRecord_00833600> a4)
{
    reinterpret_cast<void (*)(SortRecord_00833600*, int, int, SortRecord_00833600, std::less<SortRecord_00833600>)>(static_cast<void (*)(SortRecord_00833600*, int, int, SortRecord_00833600)>(&std::_Push_heap<SortRecord_00833600*, int, SortRecord_00833600>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00834010]
template void std::_Adjust_heap<SortRecord_00833600*, int, SortRecord_00833600, std::less<SortRecord_00833600> >(SortRecord_00833600*, int, int, SortRecord_00833600, std::less<SortRecord_00833600>);
