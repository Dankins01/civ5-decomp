// c5d-cflags: -/EHsc +/GS-
// std::_Copy_opt for 264-byte records (VC9 <xutility>): assigns [first, last) to dest, record by record; returns the
// end of the copy.
#include <algorithm>

// A record of 264 bytes with a counted pointer at its end; only what this file needs is declared.
// src: GUESS (confidence: low)
class Elem_00853eb0
{
public:
    // src: GUESS (confidence: low) [0x00852a20]
    Elem_00853eb0& operator=(const Elem_00853eb0& kOther);

    // src: GUESS (confidence: low)
    char m_acData[0x108];
};

// src: LIB 0x00853380
template Elem_00853eb0* std::_Copy_opt<Elem_00853eb0*, Elem_00853eb0*, std::random_access_iterator_tag>(
    Elem_00853eb0*, Elem_00853eb0*, Elem_00853eb0*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
