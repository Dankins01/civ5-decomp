// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
#include <algorithm>
#include <functional>

// A 12-byte heap entry ordered by key, then by score.
// src: GUESS (confidence: low)
struct HeapEntry_0054e380
{
    // src: GUESS (confidence: low)
    bool operator<(const HeapEntry_0054e380& o) const
    {
        if (m_uiKey == o.m_uiKey)
            return m_fScore < o.m_fScore;
        return m_uiKey < o.m_uiKey;
    }

    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;           // +0x4
    // src: GUESS (confidence: low)
    float m_fScore;                 // +0x8
};

// Built in its own file.
// src: LIB [0x0054e380]
template <> void std::_Push_heap<HeapEntry_0054e380*, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380> >(HeapEntry_0054e380*, int, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380>);

// src: LIB [0x0054ed00]
template void std::_Adjust_heap<HeapEntry_0054e380*, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380> >(HeapEntry_0054e380*, int, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380>);
