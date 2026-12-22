// c5d-cflags: -/EHsc -/GL
#include <vector>
// std::vector::_Ufill over the entries of f_008764a0.cpp, emitted on its own: fills the count slots
// through std::_Uninit_fill_n there and returns the end.

// src: GUESS (confidence: low)
struct Elem_008764a0
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: LIB [0x00876b50]
template Elem_008764a0* std::vector<Elem_008764a0>::_Ufill(Elem_008764a0*, unsigned int, const Elem_008764a0&);
