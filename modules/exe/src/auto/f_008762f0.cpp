// c5d-cflags: -/EHsc -/GL
// std::_Copy_backward_opt for 0x1c-byte plain records: assigns [first, last) backwards so the
// range ends at dest, and returns where it starts there. The record is a stand-in of the
// right size.
#include <memory>

// src: GUESS (confidence: low)
struct Elem_008762f0
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: LIB [0x008762f0]
template Elem_008762f0* std::_Copy_backward_opt<Elem_008762f0*, Elem_008762f0*, std::random_access_iterator_tag>(
    Elem_008762f0*, Elem_008762f0*, Elem_008762f0*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);
