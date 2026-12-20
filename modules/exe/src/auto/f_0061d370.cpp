// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0xc-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_0061d370
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x0061c4c0]
template <> void std::vector<Element_0061d370,std::allocator<Element_0061d370> >::_Insert_n(std::_Vector_const_iterator<Element_0061d370,std::allocator<Element_0061d370> >,unsigned int,Element_0061d370 const &);

// src: LIB [0x0061d370]
template std::vector<Element_0061d370>::iterator std::vector<Element_0061d370>::insert(const_iterator, const Element_0061d370&);
