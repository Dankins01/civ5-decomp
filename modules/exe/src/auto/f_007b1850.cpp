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

template Element_007b1850* std::vector<Element_007b1850>::_Ucopy<const Element_007b1850*>(
    const Element_007b1850*, const Element_007b1850*, Element_007b1850*);
