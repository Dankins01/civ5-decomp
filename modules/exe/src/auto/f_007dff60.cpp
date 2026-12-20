// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0x38-byte element. The string member is a stand-in.
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct Element_007dff60
{
    int m_aiData[7];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::string m_kText;
};

// src: LIB [0x007dff60]
template Element_007dff60* std::vector<Element_007dff60>::_Ufill(Element_007dff60*, size_type, const Element_007dff60&);
