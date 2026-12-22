// c5d-cflags: -/EHsc -/GL
// std::_Sort_heap for the 8-byte entries of f_00827cc0.cpp, emitted on its own: pops the heap
// one entry at a time (swapping the top to the end and sifting through _Adjust_heap) until it is
// sorted.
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

// _Adjust_heap is f_00827cc0.cpp's; only referenced here.
// src: LIB [0x00827cc0]
extern template void std::_Adjust_heap<Entry_00823ca0*, int, Entry_00823ca0>(Entry_00823ca0*, int, int, Entry_00823ca0);

// src: LIB [0x0082a130]
template void std::_Sort_heap<Entry_00823ca0*>(Entry_00823ca0*, Entry_00823ca0*);
