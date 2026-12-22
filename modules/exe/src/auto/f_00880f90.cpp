// c5d-cflags: -/GL -/EHsc
// std::vector::push_back (VC9 <vector>) for the 0xc-byte elements of f_0087ee90.cpp: copies the
// element into spare room at the end, or inserts it there when the vector is full.
#include <vector>

// Declared as in f_0087ee90.cpp.
// src: GUESS (confidence: low)
struct Element_0087ee90
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// Built in f_0087ee90.cpp.
// src: LIB [0x0087ee90]
template <> std::vector<Element_0087ee90>::iterator std::vector<Element_0087ee90>::insert(const_iterator, const Element_0087ee90&);

// src: LIB [0x00880f90]
template void std::vector<Element_0087ee90>::push_back(const Element_0087ee90&);
