// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// std::_Copy_backward_opt for Record24_006b9e20 (VC9 <xutility>): assigns [first, last) backwards so the copy
// ends at dest; returns the start of the copy.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record24_006b9e20
{
    // src: GUESS (confidence: low)
    int m_aiData[6];
};

// src: LIB [0x006b9e20]
template Record24_006b9e20* std::_Copy_backward_opt<Record24_006b9e20*, Record24_006b9e20*, std::random_access_iterator_tag>(
    Record24_006b9e20*, Record24_006b9e20*, Record24_006b9e20*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
