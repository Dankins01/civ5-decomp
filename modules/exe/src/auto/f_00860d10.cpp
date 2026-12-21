#include <algorithm>
#include <functional>

// A 16-byte heap entry ordered by priority, then by score.
// src: GUESS (confidence: low)
struct HeapEntry_00860d10
{
    bool operator<(const HeapEntry_00860d10& o) const
    {
        if (m_iPriority < o.m_iPriority)
            return true;
        if (m_iPriority > o.m_iPriority)
            return false;
        return m_fScore < o.m_fScore;
    }

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    float m_fScore;                 // +0x4
    // src: GUESS (confidence: low)
    int m_i8;
    // src: GUESS (confidence: low)
    int m_iPriority;                // +0xc
};

// std::_Push_heap for these entries, emitted on its own.
template void std::_Push_heap<HeapEntry_00860d10*, int, HeapEntry_00860d10, std::less<HeapEntry_00860d10> >(
    HeapEntry_00860d10*, int, int, HeapEntry_00860d10, std::less<HeapEntry_00860d10>);
