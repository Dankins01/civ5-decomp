// c5d-cflags: -/GL
// std::vector::_Ucopy from a pointer range.
// Only the call matters here, so the members of the element are a stand-in.

#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_00856f40
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

template Element_00856f40* std::vector<Element_00856f40>::_Ucopy<const Element_00856f40*>(
    const Element_00856f40*, const Element_00856f40*, Element_00856f40*);
