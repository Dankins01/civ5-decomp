// c5d-cflags: -/EHsc -/GL
// std::vector::push_back for 260-byte elements.
#include <vector>

// src: GUESS (confidence: low)
struct Elem_007b2090
{
    int m_ai[65];  // src: GUESS (confidence: low)
};

// Built in f_007b2090.cpp, so this is only declared here.
// src: LIB [0x007b2090]
template <> std::vector<Elem_007b2090>::iterator std::vector<Elem_007b2090>::insert(const_iterator, const Elem_007b2090&);

// src: LIB [0x007b2640]
template void std::vector<Elem_007b2090>::push_back(const Elem_007b2090&);
