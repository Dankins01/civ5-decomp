#include <algorithm>
// src: GUESS (confidence: low)
struct HeapItem_00834ac0
{
    int m_data[9];  // src: GUESS (confidence: low)
};
typedef bool (*HeapLess_00834ac0)(const HeapItem_00834ac0&, const HeapItem_00834ac0&);
extern template void std::_Pop_heap<HeapItem_00834ac0*, int, HeapItem_00834ac0, HeapLess_00834ac0>(HeapItem_00834ac0*, HeapItem_00834ac0*, HeapItem_00834ac0*, HeapItem_00834ac0, HeapLess_00834ac0, int*);
template void std::_Sort_heap<HeapItem_00834ac0*, HeapLess_00834ac0>(HeapItem_00834ac0*, HeapItem_00834ac0*, HeapLess_00834ac0);
