// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// stdext::_Unchecked_move_backward over Record24_006b9e20 (VC9 STL dispatch wrapper): passes the iterator
// tags on to std::_Copy_backward_opt (0x006b9e20, f_006b9e20.cpp), emitted on its own.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record24_006b9e20
{
    // src: GUESS (confidence: low)
    int m_aiData[6];
};

// src: LIB [0x006e3220]
template Record24_006b9e20* stdext::_Unchecked_move_backward<Record24_006b9e20*, Record24_006b9e20*>(Record24_006b9e20*, Record24_006b9e20*, Record24_006b9e20*);
