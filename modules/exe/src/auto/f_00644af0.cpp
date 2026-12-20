// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0x10-byte element with its own copy constructor.
#include <vector>

// src: GUESS (confidence: low)
struct Element_00644af0
{
    int m_aiData[4];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    Element_00644af0(const Element_00644af0& rhs);
    // src: GUESS (confidence: low)
    ~Element_00644af0();
};

// Only called here; its code is a function of its own.
// src: LIB [0x00644810]
template <>
void std::_Uninit_fill_n(Element_00644af0*, unsigned int, const Element_00644af0&, std::allocator<Element_00644af0>&,
                         std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x00644af0]
template Element_00644af0* std::vector<Element_00644af0>::_Ufill(Element_00644af0*, size_type, const Element_00644af0&);
