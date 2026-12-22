// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct HeapEntry1C_00604430
{
    int m_data[6];
    // src: GUESS (confidence: medium)
    float m_key; // +0x18

    bool operator<(const HeapEntry1C_00604430& other) const { return m_key < other.m_key; }
};

// The std::push_heap helper for these entries, emitted on its own.
// src: LIB [0x00604430]
template void std::_Push_heap<HeapEntry1C_00604430*, int, HeapEntry1C_00604430, std::less<HeapEntry1C_00604430> >(
    HeapEntry1C_00604430*, int, int, HeapEntry1C_00604430, std::less<HeapEntry1C_00604430>);
