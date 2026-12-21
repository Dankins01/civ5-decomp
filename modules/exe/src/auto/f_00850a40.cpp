// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0x28-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_00850a40
{
    // src: GUESS (confidence: low)
    int m_aiData[10];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00850520]
template <> void std::vector<Element_00850a40,std::allocator<Element_00850a40> >::_Insert_n(std::_Vector_const_iterator<Element_00850a40,std::allocator<Element_00850a40> >,unsigned int,Element_00850a40 const &);

// src: LIB [0x00850a40]
template std::vector<Element_00850a40>::iterator std::vector<Element_00850a40>::insert(const_iterator, const Element_00850a40&);
