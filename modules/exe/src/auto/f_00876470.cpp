// c5d-cflags: -/EHsc -/GL
// stdext::_Unchecked_move_backward over Elem_008762f0 (VC9 STL dispatch wrapper): passes the
// iterator tags on to std::_Copy_backward_opt (0x008762f0, f_008762f0.cpp), emitted on its own.
// The declarations are the same as in f_008762f0.cpp.
#include <algorithm>
#include <memory>

// src: GUESS (confidence: low)
struct Elem_008762f0
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: LIB [0x00876470]
template Elem_008762f0* stdext::_Unchecked_move_backward<Elem_008762f0*, Elem_008762f0*>(Elem_008762f0*, Elem_008762f0*, Elem_008762f0*);
