// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0x18-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_006bd7c0
{
    // src: GUESS (confidence: low)
    int m_aiData[6];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x006bcf40]
template <> void std::vector<Element_006bd7c0,std::allocator<Element_006bd7c0> >::_Insert_n(std::_Vector_const_iterator<Element_006bd7c0,std::allocator<Element_006bd7c0> >,unsigned int,Element_006bd7c0 const &);

// src: LIB [0x006bd7c0]
template std::vector<Element_006bd7c0>::iterator std::vector<Element_006bd7c0>::insert(const_iterator, const Element_006bd7c0&);
