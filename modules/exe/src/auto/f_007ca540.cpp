// c5d-cflags: -/EHsc
// std::_Uninit_copy for a record of two strings.

#include <string>
#include <memory>
#include <vector>

// src: GUESS (confidence: low)
struct StringPair_007ca540
{
    // src: GUESS (confidence: low)
    std::string m_strFirst;     // +0x00
    // src: GUESS (confidence: low)
    std::string m_strSecond;    // +0x1c
};

// src: GUESS (confidence: low)
typedef std::vector<StringPair_007ca540> StringPairVec_007ca540;

template StringPair_007ca540* std::_Uninit_copy(StringPairVec_007ca540::const_iterator,
    StringPairVec_007ca540::const_iterator,
    StringPair_007ca540*, std::allocator<StringPair_007ca540>&, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);
