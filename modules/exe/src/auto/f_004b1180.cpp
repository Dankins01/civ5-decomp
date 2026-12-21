// c5d-cflags: -/EHsc -/GL
// vector::_Ucopy (VC9 STL) for the element type of f_004b04a0.
#include <memory>
#include <string>

// src: GUESS (confidence: low)
struct __declspec(align(8)) Part_004b04a0 {
    Part_004b04a0(const Part_004b04a0& rhs);  // src: GUESS (confidence: low) [0x004afb30]
    int m_aiData[0x1e];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Element_004b04a0 {
    std::string m_kName;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    Part_004b04a0 m_kPart;  // src: GUESS (confidence: low)
};

// std::_Uninit_copy for these elements, under a short name.
// src: LIB [0x004b04a0]
Element_004b04a0* UninitCopy_004b04a0(Element_004b04a0* first, Element_004b04a0* last, Element_004b04a0* dest, std::allocator<Element_004b04a0>& alloc, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
class ElementVector_004b1180 {
public:
    Element_004b04a0* Copy(Element_004b04a0* first, Element_004b04a0* last, Element_004b04a0* dest);
    std::allocator<Element_004b04a0> m_kAlloc;  // src: LIB
};

// src: LIB [0x004b1180]
Element_004b04a0* ElementVector_004b1180::Copy(Element_004b04a0* first, Element_004b04a0* last, Element_004b04a0* dest) {
    return UninitCopy_004b04a0(first, last, dest, m_kAlloc, std::_Ptr_cat(first, dest), std::_Range_checked_iterator_tag());
}
