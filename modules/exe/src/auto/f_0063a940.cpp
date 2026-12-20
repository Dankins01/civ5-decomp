// c5d-cflags: -/GL -/EHsc
// std::vector::_Ufill (VC9 <vector>) for a 0x10-byte element with its own copy constructor.
#include <vector>

// src: GUESS (confidence: low)
struct Element_0063a940
{
    int m_aiData[4];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    Element_0063a940(const Element_0063a940& rhs);
    // src: GUESS (confidence: low)
    ~Element_0063a940();
};

// Only called here; its code is a function of its own.
// src: LIB [0x00639b30]
template <>
void std::_Uninit_fill_n(Element_0063a940*, unsigned int, const Element_0063a940&, std::allocator<Element_0063a940>&,
                         std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x0063a940]
template Element_0063a940* std::vector<Element_0063a940>::_Ufill(Element_0063a940*, size_type, const Element_0063a940&);
