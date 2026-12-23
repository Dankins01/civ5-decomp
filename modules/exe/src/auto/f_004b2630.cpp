// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 168-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_004b2210
{
    // src: GUESS (confidence: low)
    int m_ai[42];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004b2390]
template <> void std::vector<Element_004b2210, std::allocator<Element_004b2210> >::_Insert_n(std::_Vector_const_iterator<Element_004b2210, std::allocator<Element_004b2210> >, unsigned int, const Element_004b2210&);

// src: LIB [0x004b2630]
template std::vector<Element_004b2210>::iterator std::vector<Element_004b2210>::insert(const_iterator, const Element_004b2210&);
