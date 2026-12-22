// c5d-cflags: -/EHsc -/GL
#include <vector>
// std::vector::_Ufill over the entries of f_006e3250.cpp, emitted on its own: fills the count slots
// through std::_Uninit_fill_n there and returns the end.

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

// src: LIB [0x006e32a0]
template Elem_006e3250* std::vector<Elem_006e3250>::_Ufill(Elem_006e3250*, unsigned int, const Elem_006e3250&);
