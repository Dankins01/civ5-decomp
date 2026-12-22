// c5d-cflags: -/GL
// std::_Adjust_heap (VC9 <algorithm>) for the 8-byte min-heap entries of f_00665ad0.cpp.
#include <algorithm>

// Declared as in f_00665ad0.cpp.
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

// Built in f_00665ad0.cpp.
// src: LIB [0x00665ad0]
template <> void std::_Push_heap<HeapEntry_00665ad0*, int, HeapEntry_00665ad0>(
    HeapEntry_00665ad0*, int, int, HeapEntry_00665ad0);

// src: LIB [0x006663e0]
template void std::_Adjust_heap<HeapEntry_00665ad0*, int, HeapEntry_00665ad0>(
    HeapEntry_00665ad0*, int, int, HeapEntry_00665ad0);
