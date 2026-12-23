// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Insertion_sort1 (VC9 <algorithm>), std::sort's step for short ranges.
#include <algorithm>

// src: GUESS (confidence: low)
struct Element_005a0240
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*Pred_005a1930)(const Element_005a0240&, const Element_005a0240&);

// src: LIB [0x005a1a60]
template void std::_Insertion_sort1<Element_005a0240*, Pred_005a1930, Element_005a0240>(Element_005a0240*, Element_005a0240*, Pred_005a1930, Element_005a0240*);
