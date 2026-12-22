// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// The element of f_00512530.cpp.
// src: GUESS (confidence: low)
struct HeapItem_00512530
{
    // src: GUESS (confidence: low)
    int a;
    // src: GUESS (confidence: low)
    int b;
    // src: GUESS (confidence: medium)
    float key;
};

// Orders the heap by key.
// src: GUESS (confidence: low)
struct HeapItemLess_00512760
{
    bool operator()(const HeapItem_00512530& x, const HeapItem_00512530& y) const { return x.key < y.key; }
};

// _Push_heap is the function in f_00512530.cpp; only referenced here.
// src: LIB [0x00512530]
extern template void std::_Push_heap<HeapItem_00512530*, int, HeapItem_00512530, HeapItemLess_00512760>(
    HeapItem_00512530*, int, int, HeapItem_00512530, HeapItemLess_00512760);

// The std heap helper that moves a hole down to the bottom, then pushes the value back up.
// src: LIB [0x00512760]
template void std::_Adjust_heap<HeapItem_00512530*, int, HeapItem_00512530, HeapItemLess_00512760>(
    HeapItem_00512530*, int, int, HeapItem_00512530, HeapItemLess_00512760);
