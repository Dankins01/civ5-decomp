// c5d-cflags: -/EHsc -/GL
// std::_Uninit_fill_n for 0x1c-byte plain records: copy-constructs n copies of one record into raw
// memory. The record is a stand-in of the right size.
#include <memory>

// src: GUESS (confidence: low)
struct Elem_008764a0
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: LIB [0x008764a0]
template void std::_Uninit_fill_n<Elem_008764a0*, unsigned int, Elem_008764a0, std::allocator<Elem_008764a0> >(Elem_008764a0*, unsigned int, const Elem_008764a0&,
    std::allocator<Elem_008764a0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
