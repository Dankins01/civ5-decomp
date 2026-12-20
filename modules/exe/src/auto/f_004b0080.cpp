// c5d-cflags: -/EHsc -/GL
// std::fill's loop (VC9 STL) over an element with a string and a larger part.
#include <algorithm>
#include <memory>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct __declspec(align(8)) Part_004b0080
{
    // src: GUESS (confidence: low) [0x004afb30]
    Part_004b0080(const Part_004b0080& rhs);
    // src: GUESS (confidence: low) [0x004af340]
    Part_004b0080& operator=(const Part_004b0080& rhs);

    int m_aiData[0x1e];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Element_004b0080
{
    // src: GUESS (confidence: low)
    std::string m_kName;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    Part_004b0080 m_kPart;
};

// src: LIB [0x004b0080]
template void std::_Fill<Element_004b0080*, Element_004b0080>(Element_004b0080*, Element_004b0080*, const Element_004b0080&);
