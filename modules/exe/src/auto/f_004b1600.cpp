// c5d-cflags: -/EHsc -/GL
// std::vector::push_back (VC9 <vector>) for 160-byte entries.
#include <memory>
#include <vector>

// src: GUESS (confidence: low)
struct Element_004b0500
{
    // src: GUESS (confidence: low)
    Element_004b0500(const Element_004b0500& kOther);

    // src: GUESS (confidence: low)
    int m_ai[40];
};

// Compiled in other files.
// src: LIB [0x004b0500]
template <> void std::_Uninit_fill_n(Element_004b0500*, unsigned int, const Element_004b0500&, std::allocator<Element_004b0500>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x004b1590]
template <> std::vector<Element_004b0500>::iterator std::vector<Element_004b0500>::insert(const_iterator, const Element_004b0500&);

// src: LIB 0x004b1600
template void std::vector<Element_004b0500>::push_back(const Element_004b0500&);
