// c5d-cflags: -/EHsc -/GL
// vector::_Ufill (VC9 STL) for the element type of f_004b0500.
#include <memory>
#include <string>

// src: GUESS (confidence: low)
struct __declspec(align(8)) Part_004b10e0 {
    Part_004b10e0(const Part_004b10e0& rhs);  // src: GUESS (confidence: low) [0x004afb30]
    int m_aiData[0x1e];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Element_004b0500 {
    std::string m_kName;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    Part_004b10e0 m_kPart;  // src: GUESS (confidence: low)
};

// Declared only: it is matched in f_004b0500.
// src: LIB [0x004b0500]
template <>
void std::_Uninit_fill_n<Element_004b0500*, unsigned int, Element_004b0500, std::allocator<Element_004b0500> >(Element_004b0500*, unsigned int, const Element_004b0500&, std::allocator<Element_004b0500>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
class ElementVector_004b10e0 {
public:
    Element_004b0500* Fill(Element_004b0500* ptr, unsigned int count, const Element_004b0500& value);
    std::allocator<Element_004b0500> m_kAlloc;  // src: LIB
};

// src: LIB [0x004b10e0]
Element_004b0500* ElementVector_004b10e0::Fill(Element_004b0500* ptr, unsigned int count, const Element_004b0500& value) {
    stdext::unchecked_uninitialized_fill_n(ptr, count, value, m_kAlloc);
    return ptr + count;
}
