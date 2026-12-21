// c5d-cflags: -/EHsc -/GL
// vector::_Ufill (VC9 STL) for 20-byte elements.
#include <memory>

// src: GUESS (confidence: low)
struct Element_005e8f50 {
    int m_ai[5];  // src: GUESS (confidence: low)
};

// std::_Uninit_fill_n for these elements, under a short name.
// src: LIB [0x005e8f50]
void UninitFillN_005e8f50(Element_005e8f50* first, unsigned int count, const Element_005e8f50& value, std::allocator<Element_005e8f50>& alloc, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
class ElementVector_005e9550 {
public:
    Element_005e8f50* Fill(Element_005e8f50* ptr, unsigned int count, const Element_005e8f50& value);
    std::allocator<Element_005e8f50> m_kAlloc;  // src: LIB
};

// src: LIB [0x005e9550]
Element_005e8f50* ElementVector_005e9550::Fill(Element_005e8f50* ptr, unsigned int count, const Element_005e8f50& value) {
    UninitFillN_005e8f50(ptr, count, value, m_kAlloc, std::_Ptr_cat(ptr, ptr), std::_Range_checked_iterator_tag());
    return ptr + count;
}
