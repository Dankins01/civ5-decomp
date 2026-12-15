// c5d-cflags: -/GL
#include <algorithm>

// src: GUESS (confidence: low)
struct HeapEntry8_006368e0
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};

// src: GUESS (confidence: low)
typedef bool (__cdecl* HeapLess_006368e0)(HeapEntry8_006368e0, HeapEntry8_006368e0);

// The std::push_heap helper for these entries with a function-pointer comparison, emitted on its own.
template void std::_Push_heap<HeapEntry8_006368e0*, int, HeapEntry8_006368e0, HeapLess_006368e0>(
    HeapEntry8_006368e0*, int, int, HeapEntry8_006368e0, HeapLess_006368e0);
