// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::_Make_heap over HeapItem_0059f7c0 with a function-pointer predicate (make_heap's worker:
// sifts each parent down with _Adjust_heap, f_005a02a0.cpp, from the last one to the first),
// emitted on its own.
#include <algorithm>

// Declared the same way in f_0059f7c0.cpp and f_005a02a0.cpp.
// src: GUESS (confidence: low)
struct HeapItem_0059f7c0
{
    int m_data[6];
};

// src: GUESS (confidence: low)
typedef bool (*HeapLess_0059f7c0)(const HeapItem_0059f7c0&, const HeapItem_0059f7c0&);

// src: LIB [0x005a19e0]
template void std::_Make_heap<HeapItem_0059f7c0*, int, HeapItem_0059f7c0, HeapLess_0059f7c0>(
    HeapItem_0059f7c0*, HeapItem_0059f7c0*, HeapLess_0059f7c0, int*, HeapItem_0059f7c0*);
