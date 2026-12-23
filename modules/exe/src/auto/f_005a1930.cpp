// c5d-cflags: -/EHsc -/GL
// std::sort's pivot choice (VC9 <algorithm>) with a comparison function: the median of three, or of
// nine for more than 40 elements. Element and predicate as in f_005a0240.cpp; this
// function shows the element is 24 bytes.
#include <algorithm>

// src: GUESS (confidence: low)
struct Element_005a0240
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};
typedef bool (*Pred_005a1930)(const Element_005a0240&, const Element_005a0240&);

// src: LIB [0x005a0240]
template <> void std::_Med3<Element_005a0240*, Pred_005a1930>(Element_005a0240*, Element_005a0240*, Element_005a0240*, Pred_005a1930);

// src: LIB [0x005a1930]
template void std::_Median<Element_005a0240*, Pred_005a1930>(Element_005a0240*, Element_005a0240*, Element_005a0240*, Pred_005a1930);
