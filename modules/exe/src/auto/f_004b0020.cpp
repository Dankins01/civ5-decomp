// c5d-cflags: -/EHsc -/GL
// std::copy's loop (VC9 STL) over an element with a string and a larger part.
#include <algorithm>
#include <memory>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct __declspec(align(8)) Part_004b0020
{
    // src: GUESS (confidence: low) [0x004afb30]
    Part_004b0020(const Part_004b0020& rhs);
    // src: GUESS (confidence: low) [0x004af340]
    Part_004b0020& operator=(const Part_004b0020& rhs);

    int m_aiData[0x1e];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Element_004b0020
{
    // src: GUESS (confidence: low)
    std::string m_kName;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    Part_004b0020 m_kPart;
};

// src: LIB [0x004b0020]
template Element_004b0020* std::_Copy_opt<Element_004b0020*, Element_004b0020*, std::random_access_iterator_tag>(Element_004b0020*, Element_004b0020*, Element_004b0020*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
