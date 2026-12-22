// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::_Pop_heap over the items of f_005a02a0.cpp with their function-pointer predicate, emitted
// on its own: copies the top item to the destination, then sifts the value down from the top
// (_Adjust_heap there).
#include <algorithm>

// Declared the same way in f_0059f7c0.cpp.
// src: GUESS (confidence: low)
struct HeapItem_0059f7c0
{
    int m_data[6];
};

// src: GUESS (confidence: low)
typedef bool (*HeapLess_0059f7c0)(const HeapItem_0059f7c0&, const HeapItem_0059f7c0&);

// _Adjust_heap is f_005a02a0.cpp's; only referenced here.
// src: LIB [0x005a02a0]
extern template void std::_Adjust_heap<HeapItem_0059f7c0*, int, HeapItem_0059f7c0, HeapLess_0059f7c0>(HeapItem_0059f7c0*, int, int, HeapItem_0059f7c0, HeapLess_0059f7c0);

// src: LIB [0x005a0390]
template void std::_Pop_heap<HeapItem_0059f7c0*, int, HeapItem_0059f7c0, HeapLess_0059f7c0>(HeapItem_0059f7c0*, HeapItem_0059f7c0*, HeapItem_0059f7c0*, HeapItem_0059f7c0, HeapLess_0059f7c0, int*);
