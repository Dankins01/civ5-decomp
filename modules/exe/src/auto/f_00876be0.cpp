// c5d-cflags: -/EHsc -/GL
// std::vector<Elem_008762f0>::_Ucopy over Elem_008762f0 (VC9 STL dispatch wrapper): passes the
// iterator tags on to std::_Uninit_copy (0x008763c0, f_008763c0.cpp), emitted on its own. The
// declarations are the same as in f_008763c0.cpp.
#include <vector>
#include <memory>

// src: GUESS (confidence: low)
struct Elem_008762f0
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: LIB [0x00876be0]
template Elem_008762f0* std::vector<Elem_008762f0>::_Ucopy<Elem_008762f0*>(Elem_008762f0*, Elem_008762f0*, Elem_008762f0*);
