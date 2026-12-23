// c5d-cflags: -/EHsc -/GL
// std::_Copy_backward_opt for Elem_00853eb0 (VC9 <xutility>): assigns [first, last) backwards so the copy
// ends at dest; returns the start of the copy.
#include <algorithm>

// src: GUESS (confidence: low)
class Elem_00853eb0
{
public:
    // src: GUESS (confidence: low) [0x00852a20]
    Elem_00853eb0& operator=(const Elem_00853eb0& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x108];
};

// src: LIB [0x00852b10]
template Elem_00853eb0* std::_Copy_backward_opt<Elem_00853eb0*, Elem_00853eb0*, std::random_access_iterator_tag>(
    Elem_00853eb0*, Elem_00853eb0*, Elem_00853eb0*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
