// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The std heap helper that turns a range into a heap.
#include <algorithm>
// src: GUESS (confidence: low)
struct HeapItem_00512530
{
    // src: GUESS (confidence: low)
    int a;
    // src: GUESS (confidence: low)
    int b;
    // src: GUESS (confidence: low)
    float key;
};
// src: GUESS (confidence: low)
struct HeapItemLess_00512760
{
    // src: GUESS (confidence: low)
    bool operator()(const HeapItem_00512530& x, const HeapItem_00512530& y) const { return x.key < y.key; }
};
// src: GUESS (confidence: low)
extern template void std::_Adjust_heap<HeapItem_00512530*, int, HeapItem_00512530, HeapItemLess_00512760>(
    HeapItem_00512530*, int, int, HeapItem_00512530, HeapItemLess_00512760);
// src: GUESS (confidence: low)
template void std::_Make_heap<HeapItem_00512530*, int, HeapItem_00512530, HeapItemLess_00512760>(
    HeapItem_00512530*, HeapItem_00512530*, HeapItemLess_00512760, int*, HeapItem_00512530*);
