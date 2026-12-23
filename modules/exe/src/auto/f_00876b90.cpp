// c5d-cflags: -/GL -/EHsc
// std::_Make_heap (VC9 <algorithm>) for the key and value pairs of f_008765d0.cpp: sifts every parent down, from the last.
#include <algorithm>
#include <vector>

// Declared as in f_008765d0.cpp.
// src: GUESS (confidence: low)
struct Element_008765d0
{
    // src: GUESS (confidence: low)
    int m_iKey;    // +0x00
    // src: GUESS (confidence: low)
    int m_iValue;  // +0x04

    bool operator<(const Element_008765d0& rhs) const { return m_iKey < rhs.m_iKey; }
};

// Built in f_00876930.cpp.
// src: LIB [0x00876930]
template <> void std::_Adjust_heap<std::vector<Element_008765d0>::iterator, int, Element_008765d0>(std::vector<Element_008765d0>::iterator, int, int, Element_008765d0);

// src: LIB [0x00876b90]
template void std::_Make_heap<std::vector<Element_008765d0>::iterator, int, Element_008765d0>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, int*, Element_008765d0*);
