// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// std::vector::push_back (VC9 <vector>) for the 0x14-byte elements of f_004c99a0.cpp: copies the
// element into spare room at the end, or inserts it there when the vector is full.
#include <vector>

// Its name is from f_004c99a0.cpp.
// src: GUESS (confidence: low)
struct Element_004c99a0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;

    // src: GUESS (confidence: low)
    Element_004c99a0(const Element_004c99a0& o) : m_i00(o.m_i00), m_f04(o.m_f04), m_f08(o.m_f08), m_f0c(o.m_f0c), m_f10(o.m_f10) {}
};

// Built in f_004c99a0.cpp.
// src: LIB [0x004c99a0]
template <> std::vector<Element_004c99a0>::iterator std::vector<Element_004c99a0>::insert(const_iterator, const Element_004c99a0&);

// src: LIB [0x004c9fc0]
template void std::vector<Element_004c99a0>::push_back(const Element_004c99a0&);
