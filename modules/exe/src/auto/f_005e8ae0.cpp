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

template Element_005e8ae0* stdext::_Unchecked_move_backward<Element_005e8ae0*, Element_005e8ae0*>(
    Element_005e8ae0*, Element_005e8ae0*, Element_005e8ae0*);
