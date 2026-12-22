// c5d-cflags: -/EHsc
// std::_Uninit_copy for records of six std::strings from a plain pointer range, emitted on its own:
// copy-constructs each record into the raw destination.
#include <memory>
#include <string>

// src: GUESS (confidence: low)
struct Record_004b1fc0
{
    // src: GUESS (confidence: low)
    std::string m_sText0;   // +0x00
    // src: GUESS (confidence: low)
    std::string m_sText1;   // +0x1c
    // src: GUESS (confidence: low)
    std::string m_sText2;   // +0x38
    // src: GUESS (confidence: low)
    std::string m_sText3;   // +0x54
    // src: GUESS (confidence: low)
    std::string m_sText4;   // +0x70
    // src: GUESS (confidence: low)
    std::string m_sText5;   // +0x8c
};

// src: LIB [0x004b1fc0]
template Record_004b1fc0* std::_Uninit_copy<Record_004b1fc0*, Record_004b1fc0*, std::allocator<Record_004b1fc0> >(
    Record_004b1fc0*, Record_004b1fc0*, Record_004b1fc0*, std::allocator<Record_004b1fc0>&, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);
