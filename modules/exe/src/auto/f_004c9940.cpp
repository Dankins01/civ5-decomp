// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0xc-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_004c9940
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004c8bf0]
template <> void std::vector<Element_004c9940,std::allocator<Element_004c9940> >::_Insert_n(std::_Vector_const_iterator<Element_004c9940,std::allocator<Element_004c9940> >,unsigned int,Element_004c9940 const &);

// src: LIB [0x004c9940]
template std::vector<Element_004c9940>::iterator std::vector<Element_004c9940>::insert(const_iterator, const Element_004c9940&);
