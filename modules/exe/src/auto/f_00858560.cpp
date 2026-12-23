// c5d-cflags: -/GL -/EHsc
// std::vector::insert of one element (VC9 <vector>) for a 264-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct NamedEntry108_008557d0
{
    // src: GUESS (confidence: low)
    int m_ai[66];
};

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00857cd0]
template <> void std::vector<NamedEntry108_008557d0, std::allocator<NamedEntry108_008557d0> >::_Insert_n(std::_Vector_const_iterator<NamedEntry108_008557d0, std::allocator<NamedEntry108_008557d0> >, unsigned int, const NamedEntry108_008557d0&);

// src: LIB [0x00858560]
template std::vector<NamedEntry108_008557d0>::iterator std::vector<NamedEntry108_008557d0>::insert(const_iterator, const NamedEntry108_008557d0&);
