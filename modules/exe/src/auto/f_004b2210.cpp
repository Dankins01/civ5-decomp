// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0xa8-byte element. The string member is a stand-in.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_004b2210
{
    int m_aiData[35];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::string m_kText;
};

// src: LIB [0x004b2210]
template Element_004b2210* std::vector<Element_004b2210>::_Ufill(Element_004b2210*, size_type, const Element_004b2210&);
