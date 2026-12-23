// c5d-cflags: -/EHsc
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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

// Built in their own files.
// src: LIB [0x008766b0]
template <> std::pair<std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator> std::_Unguarded_partition<std::vector<Element_008765d0>::iterator>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator);

// src: LIB [0x008768a0]
template <> void std::_Insertion_sort1<std::vector<Element_008765d0>::iterator, Element_008765d0>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, Element_008765d0*);

// src: LIB [0x00876b90]
template <> void std::_Make_heap<std::vector<Element_008765d0>::iterator, int, Element_008765d0>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, int*, Element_008765d0*);

// src: LIB [0x00876f60]
template <> void std::_Sort_heap<std::vector<Element_008765d0>::iterator>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator);

// src: LIB [0x00878410]
template void std::_Sort<std::vector<Element_008765d0>::iterator, int>(std::vector<Element_008765d0>::iterator, std::vector<Element_008765d0>::iterator, int);
