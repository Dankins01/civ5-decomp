// c5d-cflags: -/EHsc +/GS-
// std::_Copy_backward_opt for Record_004d6980 (VC9 <xutility>): assigns [first, last) backwards so the copy
// ends at dest; returns the start of the copy.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d69e0]
    Record_004d6980& operator=(const Record_004d6980& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x218];
};

// src: LIB [0x004a4fb0]
template Record_004d6980* std::_Copy_backward_opt<Record_004d6980*, Record_004d6980*, std::random_access_iterator_tag>(
    Record_004d6980*, Record_004d6980*, Record_004d6980*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
