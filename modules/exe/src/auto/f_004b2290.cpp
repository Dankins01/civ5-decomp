// c5d-cflags: -/EHsc
// std::vector::_Ucopy for the vector of six-string records: copies a range into raw storage with
// the vector's allocator (the copy itself is f_004b1fc0.cpp).
#include <memory>
#include <string>
#include <vector>

// The record of f_004b1fc0.cpp.
// src: GUESS (confidence: low)
struct Record_004b1fc0
{
    std::string m_sText0;  // src: GUESS (confidence: low)
    std::string m_sText1;  // src: GUESS (confidence: low)
    std::string m_sText2;  // src: GUESS (confidence: low)
    std::string m_sText3;  // src: GUESS (confidence: low)
    std::string m_sText4;  // src: GUESS (confidence: low)
    std::string m_sText5;  // src: GUESS (confidence: low)
};

// src: LIB [0x004b1fc0]
extern template Record_004b1fc0* std::_Uninit_copy<Record_004b1fc0*, Record_004b1fc0*, std::allocator<Record_004b1fc0> >(
    Record_004b1fc0*, Record_004b1fc0*, Record_004b1fc0*, std::allocator<Record_004b1fc0>&, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);

// src: LIB [0x004b2290]
template Record_004b1fc0* std::vector<Record_004b1fc0>::_Ucopy<Record_004b1fc0*>(Record_004b1fc0*, Record_004b1fc0*,
                                                                             Record_004b1fc0*);
