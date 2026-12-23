// c5d-cflags: -/EHsc -/GL
// std::vector::push_back (VC9 <vector>) for 168-byte entries.
#include <memory>
#include <vector>

// src: GUESS (confidence: low)
struct Element_004b2210
{
    // src: GUESS (confidence: low)
    Element_004b2210(const Element_004b2210& kOther);

    // src: GUESS (confidence: low)
    int m_ai[42];
};

// Compiled in other files.
// src: LIB [0x004b2130]
template <> void std::_Uninit_fill_n(Element_004b2210*, unsigned int, const Element_004b2210&, std::allocator<Element_004b2210>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x004b2630]
template <> std::vector<Element_004b2210>::iterator std::vector<Element_004b2210>::insert(const_iterator, const Element_004b2210&);

// src: LIB 0x004b26f0
template void std::vector<Element_004b2210>::push_back(const Element_004b2210&);
