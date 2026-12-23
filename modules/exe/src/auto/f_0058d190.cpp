// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Sort_heap (VC9 <algorithm>): pops the largest element to the end until none is left.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct Element_0058b760
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiKey0;              // +0x00
    // src: GUESS (confidence: medium)
    unsigned int m_uiKey1;              // +0x04
    // src: GUESS (confidence: low)
    int m_iValue;                       // +0x08

    // Larger keys come first. A smaller first key doesn't rule out a larger second one here.
    // src: GUESS (confidence: medium)
    bool operator<(const Element_0058b760& rhs) const
    {
        return m_uiKey0 > rhs.m_uiKey0 ? true : m_uiKey1 > rhs.m_uiKey1;
    }
};

// Built in its own file.
// src: LIB [0x0058b980]
template <> void std::_Adjust_heap<Element_0058b760*, int, Element_0058b760, std::less<Element_0058b760> >(Element_0058b760*, int, int, Element_0058b760, std::less<Element_0058b760>);

// src: LIB [0x0058d190]
template void std::_Sort_heap<Element_0058b760*, std::less<Element_0058b760> >(Element_0058b760*, Element_0058b760*, std::less<Element_0058b760>);
