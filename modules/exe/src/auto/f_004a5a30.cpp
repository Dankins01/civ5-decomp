// c5d-cflags: -/EHsc +/GS-
// stdext::_Unchecked_move_backward over Record_004d6980 (VC9 STL dispatch wrapper): passes the iterator
// tags on to std::_Copy_backward_opt (0x004a4fb0, f_004a4fb0.cpp), emitted on its own.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d69e0]
    Record_004d6980& operator=(const Record_004d6980& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x218];
};

// src: LIB [0x004a5a30]
template Record_004d6980* stdext::_Unchecked_move_backward<Record_004d6980*, Record_004d6980*>(Record_004d6980*, Record_004d6980*, Record_004d6980*);
