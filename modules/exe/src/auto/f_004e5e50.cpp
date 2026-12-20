// c5d-cflags: -/GL
// std::vector::_Ucopy from a pointer range.
// Only the call matters here, so the members of the element are a stand-in.

#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_004e5e50
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004e3df0]
template <> Element_004e5e50 * std::_Uninit_copy<Element_004e5e50 const *,Element_004e5e50 *,std::allocator<Element_004e5e50> >(Element_004e5e50 const *,Element_004e5e50 const *,Element_004e5e50 *,std::allocator<Element_004e5e50> &,std::_Nonscalar_ptr_iterator_tag,std::_Range_checked_iterator_tag);

template Element_004e5e50* std::vector<Element_004e5e50>::_Ucopy<const Element_004e5e50*>(
    const Element_004e5e50*, const Element_004e5e50*, Element_004e5e50*);
