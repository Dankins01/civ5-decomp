// c5d-cflags: -/EHsc +/GS-
// std::_Copy_backward_opt for Record_00783150 (VC9 <xutility>): assigns [first, last) backwards so the copy
// ends at dest; returns the start of the copy.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record_00783150
{
    // src: GUESS (confidence: low) [0x00782dd0]
    Record_00783150& operator=(const Record_00783150& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0xb0];
};

// src: LIB [0x00782e70]
template Record_00783150* std::_Copy_backward_opt<Record_00783150*, Record_00783150*, std::random_access_iterator_tag>(
    Record_00783150*, Record_00783150*, Record_00783150*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
