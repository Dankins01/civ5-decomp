// c5d-cflags: -/GL
// std::vector::_Ucopy from a pointer range.
// Only the call matters here, so the members of the element are a stand-in.

#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_007b1850
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x007af9a0]
template <> Element_007b1850 * std::_Uninit_copy<Element_007b1850 const *,Element_007b1850 *,std::allocator<Element_007b1850> >(Element_007b1850 const *,Element_007b1850 const *,Element_007b1850 *,std::allocator<Element_007b1850> &,std::_Nonscalar_ptr_iterator_tag,std::_Range_checked_iterator_tag);

template Element_007b1850* std::vector<Element_007b1850>::_Ucopy<const Element_007b1850*>(
    const Element_007b1850*, const Element_007b1850*, Element_007b1850*);
