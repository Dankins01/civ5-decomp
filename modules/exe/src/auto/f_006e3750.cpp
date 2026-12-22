// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// std::vector::push_back (VC9 <vector>) for the 0x18-byte elements of f_006e36e0.cpp: copies the
// element into spare room at the end, or inserts it there when the vector is full.
#include <vector>

// Declared as in f_006e36e0.cpp.
// src: GUESS (confidence: low)
struct Element_006e36e0
{
    // src: GUESS (confidence: low)
    int m_aiData[6];
};

// Built in f_006e36e0.cpp.
// src: LIB [0x006e36e0]
template <> std::vector<Element_006e36e0>::iterator std::vector<Element_006e36e0>::insert(const_iterator, const Element_006e36e0&);

// src: LIB [0x006e3750]
template void std::vector<Element_006e36e0>::push_back(const Element_006e36e0&);
