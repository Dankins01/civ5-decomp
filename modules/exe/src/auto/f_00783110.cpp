// c5d-cflags: -/EHsc -/GL
// std::_Uninit_copy (VC9 <memory>) for the 0xb0-byte records copied at 0x00782eb0.
#include <memory>

// src: GUESS (confidence: low)
struct Record_00782eb0
{
    // src: GUESS (confidence: low) [0x00782eb0]
    Record_00782eb0(const Record_00782eb0& kOther);

    // src: GUESS (confidence: low)
    char m_acData[0xb0];
};

// src: LIB [0x00783110]
template Record_00782eb0* std::_Uninit_copy<Record_00782eb0*, Record_00782eb0*, std::allocator<Record_00782eb0> >(
    Record_00782eb0*, Record_00782eb0*, Record_00782eb0*, std::allocator<Record_00782eb0>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
