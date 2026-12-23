// c5d-cflags: -/EHsc -/GL
// std::_Median (VC9 <algorithm>), std::sort's pivot choice: the median of three, or of nine for more
// than 40 elements.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00876330]
template <> __declspec(noalias) void std::_Med3<std::vector<Element_008765d0>::iterator>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator);

// src: LIB [0x008764f0]
template void std::_Median<std::vector<Element_008765d0>::iterator>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator);
