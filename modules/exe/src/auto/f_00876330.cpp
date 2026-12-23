// c5d-cflags: -/EHsc
// std::_Med3 (VC9 <algorithm>): puts the middle one of three elements in the middle.
#include <algorithm>
#include <vector>

// Declared as in f_008765d0.cpp.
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

// src: LIB [0x00876330]
template void std::_Med3<std::vector<Element_008765d0>::iterator>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator);
