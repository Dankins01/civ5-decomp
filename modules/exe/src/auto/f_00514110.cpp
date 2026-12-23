// c5d-cflags: -/EHsc -/GL -/arch:SSE2
#include <algorithm>
// src: GUESS (confidence: low)
struct Item_00514110 {
    int m_iKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    int m_iWeight;  // src: GUESS (confidence: low)
};
typedef bool (*Less_00514110)(const Item_00514110& kFirst, const Item_00514110& kSecond);
template <> void std::_Adjust_heap(Item_00514110*, int, int, Item_00514110, Less_00514110);
template void std::_Sort_heap(Item_00514110* pkFirst, Item_00514110* pkLast, Less_00514110 pfnLess);
