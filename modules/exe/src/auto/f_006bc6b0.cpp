// c5d-cflags: -/EHsc -/GL
// vector::_Ufill (VC9 STL) for 24-byte elements.
#include <memory>

// src: GUESS (confidence: low)
struct Element_006bb410 {
    int m_ai[6];  // src: GUESS (confidence: low)
};

// std::_Uninit_fill_n for these elements, under a short name.
// src: LIB [0x006bb410]
void UninitFillN_006bb410(Element_006bb410* first, unsigned int count, const Element_006bb410& value, std::allocator<Element_006bb410>& alloc, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
class ElementVector_006bc6b0 {
public:
    Element_006bb410* Fill(Element_006bb410* ptr, unsigned int count, const Element_006bb410& value);
    std::allocator<Element_006bb410> m_kAlloc;  // src: LIB
};

// src: LIB [0x006bc6b0]
Element_006bb410* ElementVector_006bc6b0::Fill(Element_006bb410* ptr, unsigned int count, const Element_006bb410& value) {
    UninitFillN_006bb410(ptr, count, value, m_kAlloc, std::_Ptr_cat(ptr, ptr), std::_Range_checked_iterator_tag());
    return ptr + count;
}
