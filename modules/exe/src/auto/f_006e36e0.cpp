// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 0x18-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_006e36e0
{
    // src: GUESS (confidence: low)
    int m_aiData[6];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x006e3440]
template <> void std::vector<Element_006e36e0,std::allocator<Element_006e36e0> >::_Insert_n(std::_Vector_const_iterator<Element_006e36e0,std::allocator<Element_006e36e0> >,unsigned int,Element_006e36e0 const &);

// src: LIB [0x006e36e0]
template std::vector<Element_006e36e0>::iterator std::vector<Element_006e36e0>::insert(const_iterator, const Element_006e36e0&);
