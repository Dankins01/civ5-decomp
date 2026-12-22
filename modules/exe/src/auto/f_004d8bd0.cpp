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

// _Push_heap is the function in f_004d8a60.cpp; only referenced here.
// src: LIB [0x004d8a60]
extern template void std::_Push_heap<HeapEntry40_004d8a60*, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60> >(
    HeapEntry40_004d8a60*, int, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60>);

// The std heap helper that moves a hole down to the bottom, then pushes the value back up.
// src: LIB [0x004d8bd0]
template void std::_Adjust_heap<HeapEntry40_004d8a60*, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60> >(
    HeapEntry40_004d8a60*, int, int, HeapEntry40_004d8a60, std::less<HeapEntry40_004d8a60>);
