// c5d-cflags: -/EHsc -/GL
// std::operator!= (VC9 <list>) for two lists of HashedName_007c40b0: unequal when the sizes differ
// or std::_Equal (f_007af960.cpp) finds a differing pair.
#include <list>
#include <algorithm>

// Declared as in f_007af960.cpp.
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

// src: GUESS (confidence: low)
inline bool operator==(const HashedName_007c40b0& kLeft, const HashedName_007c40b0& kRight)
{
    return kLeft.Equals(kRight);
}

// src: GUESS (confidence: low)
typedef std::list<HashedName_007c40b0>::const_iterator NameIter_007af960;

// Built in f_007af960.cpp.
// src: LIB [0x007af960]
template <> bool std::_Equal<NameIter_007af960, NameIter_007af960>(NameIter_007af960, NameIter_007af960, NameIter_007af960,
    std::forward_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x007b09b0]
template bool std::operator!=(const std::list<HashedName_007c40b0>&, const std::list<HashedName_007c40b0>&);
