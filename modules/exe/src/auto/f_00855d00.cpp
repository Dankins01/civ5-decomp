// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0x8-byte element with its own copy constructor.
#include <vector>

// src: GUESS (confidence: low)
struct Element_00855d00
{
    int m_aiData[2];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    Element_00855d00(const Element_00855d00& rhs);
    // src: GUESS (confidence: low)
    ~Element_00855d00();
};

// Only called here; its code is a function of its own.
// src: LIB [0x00854b20]
template <>
void std::_Uninit_fill_n(Element_00855d00*, unsigned int, const Element_00855d00&, std::allocator<Element_00855d00>&,
                         std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x00855d00]
template Element_00855d00* std::vector<Element_00855d00>::_Ufill(Element_00855d00*, size_type, const Element_00855d00&);
