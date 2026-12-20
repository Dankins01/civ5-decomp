// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0x44-byte element. The string member is a stand-in.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_00854900
{
    int m_aiData[10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::string m_kText;
};

// src: LIB [0x00854900]
template Element_00854900* std::vector<Element_00854900>::_Ufill(Element_00854900*, size_type, const Element_00854900&);
