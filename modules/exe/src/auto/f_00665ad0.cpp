// std::_Push_heap (VC9 <algorithm>) for 8-byte entries kept as a min-heap on their second int.
#include <algorithm>

// src: GUESS (confidence: low)
struct HeapEntry_00665ad0
{
    // Reversed, so the heap's top is the entry with the smallest key.
    bool operator<(const HeapEntry_00665ad0& o) const { return m_iKey > o.m_iKey; }

    // src: GUESS (confidence: low)
    int m_iValue;  // +0x0
    // src: GUESS (confidence: low)
    int m_iKey;    // +0x4
};

// src: LIB [0x00665ad0]
template void std::_Push_heap<HeapEntry_00665ad0*, int, HeapEntry_00665ad0>(
    HeapEntry_00665ad0*, int, int, HeapEntry_00665ad0);
