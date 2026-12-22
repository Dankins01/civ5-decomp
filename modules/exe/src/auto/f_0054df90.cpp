// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::sort_heap's helper for pointers ordered by a 12-byte predicate passed by value, emitted on its own.
#include <algorithm>

// src: GUESS (confidence: low)
struct Item_0054df90;

// src: GUESS (confidence: low)
struct Less_0054df90
{
    // src: GUESS (confidence: low)
    bool operator()(const Item_0054df90* pA, const Item_0054df90* pB) const;
    int m_iA, m_iB, m_iC;  // src: GUESS (confidence: low)
};

// The heap adjustment is compiled elsewhere, so it is only declared here.
namespace std {
// src: LIB [0x0054dca0]
template <> void _Adjust_heap<Item_0054df90**, int, Item_0054df90*, Less_0054df90>(Item_0054df90**, int, int,
                                                                                    Item_0054df90*, Less_0054df90);
}

// src: LIB [0x0054df90]
template void std::_Sort_heap<Item_0054df90**, Less_0054df90>(Item_0054df90**, Item_0054df90**, Less_0054df90);
