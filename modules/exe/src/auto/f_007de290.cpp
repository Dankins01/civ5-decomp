// c5d-cflags: -/EHsc -/GL
// std::vector::at for 0x38-byte elements: throws out_of_range (_Xran, folded by the linker
// with vector<int>'s at 0x007ddf20) when the index is past the end, else returns the element.
// The element is a stand-in of the right size.
#include <vector>

// src: GUESS (confidence: low)
struct Elem_007de290
{
    // src: GUESS (confidence: low)
    int m_ai[14];
};

// src: LIB [0x007de290]
template Elem_007de290& std::vector<Elem_007de290>::at(size_type);
