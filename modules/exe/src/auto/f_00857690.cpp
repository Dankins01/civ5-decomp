// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0x48-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_00857690
{
    // src: GUESS (confidence: low)
    int m_aiData[18];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00856950]
template <> void std::vector<Element_00857690,std::allocator<Element_00857690> >::_Insert_n(std::_Vector_const_iterator<Element_00857690,std::allocator<Element_00857690> >,unsigned int,Element_00857690 const &);

// src: LIB [0x00857690]
template std::vector<Element_00857690>::iterator std::vector<Element_00857690>::insert(const_iterator, const Element_00857690&);
