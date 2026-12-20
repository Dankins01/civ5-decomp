// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0x14-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_004c99a0
{
    // src: GUESS (confidence: low)
    int m_aiData[5];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004c8e30]
template <> void std::vector<Element_004c99a0,std::allocator<Element_004c99a0> >::_Insert_n(std::_Vector_const_iterator<Element_004c99a0,std::allocator<Element_004c99a0> >,unsigned int,Element_004c99a0 const &);

// src: LIB [0x004c99a0]
template std::vector<Element_004c99a0>::iterator std::vector<Element_004c99a0>::insert(const_iterator, const Element_004c99a0&);
