// c5d-cflags: -/EHsc -/GL
// std::uninitialized_copy's loop (VC9 STL) over an element with a string and a larger part.
#include <algorithm>
#include <memory>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct __declspec(align(8)) Part_004b04a0
{
    // src: GUESS (confidence: low) [0x004afb30]
    Part_004b04a0(const Part_004b04a0& rhs);
    // src: GUESS (confidence: low) [0x004af340]
    Part_004b04a0& operator=(const Part_004b04a0& rhs);

    int m_aiData[0x1e];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Element_004b04a0
{
    // src: GUESS (confidence: low)
    std::string m_kName;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    Part_004b04a0 m_kPart;
};

// src: LIB [0x004b04a0]
template Element_004b04a0* std::_Uninit_copy<Element_004b04a0*, Element_004b04a0*, std::allocator<Element_004b04a0> >(Element_004b04a0*, Element_004b04a0*, Element_004b04a0*, std::allocator<Element_004b04a0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
