// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::_Sort_heap over the items of f_005a0390.cpp with their function-pointer predicate: pops the
// top item to the end of the range until one item is left (_Pop_heap there).
#include <algorithm>

// Declared as in f_005a0390.cpp.
// src: GUESS (confidence: low)
struct HeapItem_0059f7c0
{
    int m_data[6];
};

// src: GUESS (confidence: low)
typedef bool (*HeapLess_0059f7c0)(const HeapItem_0059f7c0&, const HeapItem_0059f7c0&);

// _Pop_heap is f_005a0390.cpp's; only referenced here.
// src: LIB [0x005a0390]
extern template void std::_Pop_heap<HeapItem_0059f7c0*, int, HeapItem_0059f7c0, HeapLess_0059f7c0>(HeapItem_0059f7c0*, HeapItem_0059f7c0*, HeapItem_0059f7c0*, HeapItem_0059f7c0, HeapLess_0059f7c0, int*);

// src: LIB [0x005a3860]
template void std::_Sort_heap<HeapItem_0059f7c0*, HeapLess_0059f7c0>(HeapItem_0059f7c0*, HeapItem_0059f7c0*, HeapLess_0059f7c0);
