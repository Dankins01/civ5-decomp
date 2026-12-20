// c5d-cflags: -/EHsc -/GL
// std::sort's median of three (VC9 <algorithm>) with a comparison function.
#include <algorithm>

// src: GUESS (confidence: low)
struct Element_005a0240
{
    int m_aiData[4];  // src: GUESS (confidence: low)
};

namespace std
{
    // src: GUESS (confidence: low) [0x0059f750]
    template <> void swap(Element_005a0240& a, Element_005a0240& b);
}

// src: LIB [0x005a0240]
template void std::_Med3<Element_005a0240*, bool (*)(const Element_005a0240&, const Element_005a0240&)>(Element_005a0240*, Element_005a0240*, Element_005a0240*, bool (*)(const Element_005a0240&, const Element_005a0240&));
