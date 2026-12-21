// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>
#include <functional>

// A 12-byte heap entry ordered by key, then by score.
// src: GUESS (confidence: low)
struct HeapEntry_0054e380
{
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

// std::_Push_heap for these entries, emitted on its own.
template void std::_Push_heap<HeapEntry_0054e380*, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380> >(
    HeapEntry_0054e380*, int, int, HeapEntry_0054e380, std::less<HeapEntry_0054e380>);
