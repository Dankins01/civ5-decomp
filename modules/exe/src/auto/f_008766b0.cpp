// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// Built in its own file.
// src: LIB [0x008764f0]
template <> void std::_Median<std::vector<Element_008765d0>::iterator>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator);

// src: LIB [0x008766b0]
template std::pair<std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator> std::_Unguarded_partition<std::vector<Element_008765d0>::iterator>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator);
