// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 160-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_004b0500
{
    // src: GUESS (confidence: low)
    int m_ai[40];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004b11b0]
template <> void std::vector<Element_004b0500, std::allocator<Element_004b0500> >::_Insert_n(std::_Vector_const_iterator<Element_004b0500, std::allocator<Element_004b0500> >, unsigned int, const Element_004b0500&);

// src: LIB [0x004b1590]
template std::vector<Element_004b0500>::iterator std::vector<Element_004b0500>::insert(const_iterator, const Element_004b0500&);
