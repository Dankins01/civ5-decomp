// c5d-cflags: -/GL
// stdext::_Unchecked_move_backward over an unknown record records.
// Only the call matters here, so the members of the element are a stand-in.

#include <string>
#include <algorithm>

// src: GUESS (confidence: low)
struct Element_004b1f00
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004b1b30]
template <> Element_004b1f00 * std::_Copy_backward_opt<Element_004b1f00 *,Element_004b1f00 *,std::random_access_iterator_tag>(Element_004b1f00 *,Element_004b1f00 *,Element_004b1f00 *,std::random_access_iterator_tag,std::_Nonscalar_ptr_iterator_tag,std::_Range_checked_iterator_tag);

template Element_004b1f00* stdext::_Unchecked_move_backward<Element_004b1f00*, Element_004b1f00*>(
    Element_004b1f00*, Element_004b1f00*, Element_004b1f00*);
