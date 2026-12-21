// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0xc-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_006240c0
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00623e00]
template <> void std::vector<Element_006240c0,std::allocator<Element_006240c0> >::_Insert_n(std::_Vector_const_iterator<Element_006240c0,std::allocator<Element_006240c0> >,unsigned int,Element_006240c0 const &);

// src: LIB [0x006240c0]
template std::vector<Element_006240c0>::iterator std::vector<Element_006240c0>::insert(const_iterator, const Element_006240c0&);
