// c5d-cflags: -/EHsc -/GL
// std::_Uninit_fill_n for 0x18-byte records copied field by field: copy-constructs n copies of one record into raw
// memory. The record is a stand-in of the right size.
#include <memory>

// src: GUESS (confidence: low)
struct Elem_006e3250
{
    Elem_006e3250(const Elem_006e3250& kOther) : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_ic(kOther.m_ic), m_i10(kOther.m_i10), m_i14(kOther.m_i14) {}

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
    // src: GUESS (confidence: low)
    int m_ic;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: LIB [0x006e3250]
template void std::_Uninit_fill_n<Elem_006e3250*, unsigned int, Elem_006e3250, std::allocator<Elem_006e3250> >(Elem_006e3250*, unsigned int, const Elem_006e3250&,
    std::allocator<Elem_006e3250>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
