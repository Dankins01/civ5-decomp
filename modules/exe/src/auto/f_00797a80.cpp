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

// src: LIB [0x00797a80]
template Element_00797a80* std::vector<Element_00797a80>::_Ufill(Element_00797a80*, size_type, const Element_00797a80&);
