// std::_Adjust_heap (VC9 <algorithm>) for the key and value pairs of f_008765d0.cpp.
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

// Built in f_008765d0.cpp.
// src: LIB [0x008765d0]
template <> void std::_Push_heap<std::vector<Element_008765d0>::iterator, int, Element_008765d0>(
    std::vector<Element_008765d0>::iterator, int, int, Element_008765d0);

// src: LIB [0x00876930]
template void std::_Adjust_heap<std::vector<Element_008765d0>::iterator, int, Element_008765d0>(
    std::vector<Element_008765d0>::iterator, int, int, Element_008765d0);
