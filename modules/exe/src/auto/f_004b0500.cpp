// c5d-cflags: -/EHsc -/GL
// std::uninitialized_fill_n's loop (VC9 STL) over an element with a string and a larger part.
#include <algorithm>
#include <memory>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct __declspec(align(8)) Part_004b0500
{
    // src: GUESS (confidence: low) [0x004afb30]
    Part_004b0500(const Part_004b0500& rhs);
    // src: GUESS (confidence: low) [0x004af340]
    Part_004b0500& operator=(const Part_004b0500& rhs);

    int m_aiData[0x1e];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Element_004b0500
{
    // src: GUESS (confidence: low)
    std::string m_kName;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    Part_004b0500 m_kPart;
};

// src: LIB [0x004b0500]
template void std::_Uninit_fill_n<Element_004b0500*, unsigned int, Element_004b0500, std::allocator<Element_004b0500> >(Element_004b0500*, unsigned int, const Element_004b0500&, std::allocator<Element_004b0500>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
