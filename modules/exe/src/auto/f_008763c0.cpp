// c5d-cflags: -/EHsc -/GL
// std::_Uninit_copy for 0x1c-byte plain records: copy-constructs each record of a range into
// raw memory and returns the end. Probably the same record as the copy-backward next to it
// (f_008762f0.cpp), so its stand-in name is reused.
#include <memory>

// src: GUESS (confidence: low)
struct Elem_008762f0
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: LIB [0x008763c0]
template Elem_008762f0* std::_Uninit_copy<Elem_008762f0*, Elem_008762f0*, std::allocator<Elem_008762f0> >(Elem_008762f0*,
    Elem_008762f0*, Elem_008762f0*, std::allocator<Elem_008762f0>&, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);
