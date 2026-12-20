// c5d-cflags: -/GL
// stdext::_Unchecked_move_backward over an unknown record records.
// Only the call matters here, so the members of the element are a stand-in.

#include <string>
#include <algorithm>

// src: GUESS (confidence: low)
struct Element_005e8ae0
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004c0a10]
template <> Element_005e8ae0 * std::_Copy_backward_opt<Element_005e8ae0 *,Element_005e8ae0 *,std::random_access_iterator_tag>(Element_005e8ae0 *,Element_005e8ae0 *,Element_005e8ae0 *,std::random_access_iterator_tag,std::_Nonscalar_ptr_iterator_tag,std::_Range_checked_iterator_tag);

template Element_005e8ae0* stdext::_Unchecked_move_backward<Element_005e8ae0*, Element_005e8ae0*>(
    Element_005e8ae0*, Element_005e8ae0*, Element_005e8ae0*);
