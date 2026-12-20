// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0x214-byte element. The string member is a stand-in.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_00797a80
{
    int m_aiData[126];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::string m_kText;
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x007977e0]
template <> void std::_Uninit_fill_n<Element_00797a80 *,unsigned int,Element_00797a80,std::allocator<Element_00797a80> >(Element_00797a80 *,unsigned int,Element_00797a80 const &,std::allocator<Element_00797a80> &,std::_Nonscalar_ptr_iterator_tag,std::_Range_checked_iterator_tag);

// src: LIB [0x00797a80]
template Element_00797a80* std::vector<Element_00797a80>::_Ufill(Element_00797a80*, size_type, const Element_00797a80&);
