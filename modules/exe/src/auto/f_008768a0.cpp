// c5d-cflags: -/EHsc -/GL
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct Element_008765d0
{
    // src: GUESS (confidence: medium)
    int m_iKey;                         // +0x00
    // src: GUESS (confidence: low)
    int m_iValue;                       // +0x04

    // src: GUESS (confidence: medium)
    bool operator<(const Element_008765d0& rhs) const { return m_iKey < rhs.m_iKey; }
};

// src: LIB [0x008768a0]
template void std::_Insertion_sort1<std::vector<Element_008765d0>::iterator, Element_008765d0>(
    std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, Element_008765d0*);
