// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// Declared the same way in f_0059f7c0.cpp.
// src: GUESS (confidence: low)
struct HeapItem_0059f7c0
{
    int m_data[6];
};

// src: GUESS (confidence: low)
typedef bool (*HeapLess_0059f7c0)(const HeapItem_0059f7c0&, const HeapItem_0059f7c0&);

// std::_Adjust_heap over HeapItem_0059f7c0 with a function-pointer predicate, emitted on its own.
template void std::_Adjust_heap<HeapItem_0059f7c0*, int, HeapItem_0059f7c0, HeapLess_0059f7c0>(HeapItem_0059f7c0*, int, int, HeapItem_0059f7c0, HeapLess_0059f7c0);
