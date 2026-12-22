// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// std::vector::push_back (VC9 <vector>) for the 0xc-byte elements of f_004c9940.cpp: copies the
// element into spare room at the end, or inserts it there when the vector is full.
#include <vector>

// Declared as in f_004c9940.cpp.
// src: GUESS (confidence: low)
struct Element_004c9940
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// Built in f_004c9940.cpp.
// src: LIB [0x004c9940]
template <> std::vector<Element_004c9940>::iterator std::vector<Element_004c9940>::insert(const_iterator, const Element_004c9940&);

// src: LIB [0x004c9f40]
template void std::vector<Element_004c9940>::push_back(const Element_004c9940&);
