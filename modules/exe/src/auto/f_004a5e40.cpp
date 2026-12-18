// c5d-cflags: -/EHsc +/GS-
// std::_Uninit_copy for Record_004d6980 (VC9 <memory>, the allocator form): copy-constructs
// [first, last) into raw memory at dest through the allocator; returns the end of the copies.
#include <memory>

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d6980]
    Record_004d6980(const Record_004d6980& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x218];
};

// src: LIB [0x004a5e40]
template Record_004d6980* std::_Uninit_copy<Record_004d6980*, Record_004d6980*, std::allocator<Record_004d6980> >(
    Record_004d6980*, Record_004d6980*, Record_004d6980*, std::allocator<Record_004d6980>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
