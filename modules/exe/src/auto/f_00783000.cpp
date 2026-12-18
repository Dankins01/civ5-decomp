// c5d-cflags: -/EHsc +/GS- -/GL
// stdext::_Unchecked_move_backward over Record_00783150 (VC9 STL dispatch wrapper): passes the iterator
// tags on to std::_Copy_backward_opt (0x00782e70, f_00782e70.cpp), emitted on its own.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record_00783150
{
    // src: GUESS (confidence: low) [0x00782dd0]
    Record_00783150& operator=(const Record_00783150& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0xb0];
};

// src: LIB [0x00783000]
template Record_00783150* stdext::_Unchecked_move_backward<Record_00783150*, Record_00783150*>(Record_00783150*, Record_00783150*, Record_00783150*);
