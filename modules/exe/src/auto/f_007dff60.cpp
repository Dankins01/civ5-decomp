// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0x38-byte element. The string member is a stand-in.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_007dff60
{
    int m_aiData[7];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::string m_kText;
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x007de2d0]
template <> void std::_Uninit_fill_n<Element_007dff60 *,unsigned int,Element_007dff60,std::allocator<Element_007dff60> >(Element_007dff60 *,unsigned int,Element_007dff60 const &,std::allocator<Element_007dff60> &,std::_Nonscalar_ptr_iterator_tag,std::_Range_checked_iterator_tag);

// src: LIB [0x007dff60]
template Element_007dff60* std::vector<Element_007dff60>::_Ufill(Element_007dff60*, size_type, const Element_007dff60&);
