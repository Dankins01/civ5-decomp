// c5d-cflags: -/GL -/EHsc
// std::_Sort_heap (VC9 <algorithm>) for the 64-byte entries of f_004d8a60.cpp ordered with std::less.
#include <algorithm>
#include <functional>

// The element of f_004d8a60.cpp.
// src: GUESS (confidence: low)
struct HeapEntry40_004d8a60
{
    // src: GUESS (confidence: low)
    unsigned int m_key;
    int m_data[15];

    bool operator<(const HeapEntry40_004d8a60& other) const { return m_key < other.m_key; }
};

// Built in f_004d8bd0.cpp.
// src: LIB [0x004d8bd0]
template <> void std::_Adjust_heap<HeapEntry40_004d8a60*, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60> >(
    HeapEntry40_004d8a60*, int, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60>);

// src: LIB [0x004d94b0]
template void std::_Sort_heap<HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60> >(
    HeapEntry40_004d8a60*, HeapEntry40_004d8a60*, std::less<HeapEntry40_004d8a60>);
