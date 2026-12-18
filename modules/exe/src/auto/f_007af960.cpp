// c5d-cflags: -/EHsc -/GL
// std::_Equal (what std::equal runs) over two lists of the HashedName_007c40b0
// (f_0040aa10.cpp): walks both from their starts and says whether every pair of names is equal
// (HashedName_007c40b0::Equals). A list's operator== uses it once the sizes agree.
#include <list>
#include <algorithm>

// src: GUESS (confidence: low)
struct HashedName_007c40b0
{
    // src: GUESS (confidence: low) [0x007c40b0]
    bool Equals(const HashedName_007c40b0& other) const;

    // src: GUESS (confidence: low)
    char m_name[0x40];
    // src: GUESS (confidence: low)
    int m_hash;
};

// Name equality as the standard algorithms see it.
// src: GUESS (confidence: low)
inline bool operator==(const HashedName_007c40b0& kLeft, const HashedName_007c40b0& kRight)
{
    return kLeft.Equals(kRight);
}

// src: GUESS (confidence: low)
typedef std::list<HashedName_007c40b0>::const_iterator NameIter_007af960;

// src: LIB [0x007af960]
template bool std::_Equal<NameIter_007af960, NameIter_007af960>(NameIter_007af960, NameIter_007af960, NameIter_007af960,
    std::forward_iterator_tag, std::_Range_checked_iterator_tag);
