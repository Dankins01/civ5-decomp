// c5d-cflags: -/GL
// std::vector::_Ucopy from a pointer range.
// Only the call matters here, so the members of the element are a stand-in.

#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_006e32e0
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

template Element_006e32e0* std::vector<Element_006e32e0>::_Ucopy<const Element_006e32e0*>(
    const Element_006e32e0*, const Element_006e32e0*, Element_006e32e0*);
