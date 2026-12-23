// c5d-cflags: -/EHsc -/GL
// std::vector::push_back (VC9 <vector>) for 264-byte entries.
#include <memory>
#include <vector>

// src: GUESS (confidence: low)
struct NamedEntry108_008557d0
{
    // src: GUESS (confidence: low)
    NamedEntry108_008557d0(const NamedEntry108_008557d0& kOther);

    // src: GUESS (confidence: low)
    int m_ai[66];
};

// Compiled in other files.
// src: LIB [0x008557d0]
template <> void std::_Uninit_fill_n(NamedEntry108_008557d0*, unsigned int, const NamedEntry108_008557d0&, std::allocator<NamedEntry108_008557d0>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00858560]
template <> std::vector<NamedEntry108_008557d0>::iterator std::vector<NamedEntry108_008557d0>::insert(const_iterator, const NamedEntry108_008557d0&);

// src: LIB 0x00858ac0
template void std::vector<NamedEntry108_008557d0>::push_back(const NamedEntry108_008557d0&);
