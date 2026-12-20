// The lower bound search of std::set (VC9 <xtree>) for a key of two shorts, the second one first.
#include <set>

// src: GUESS (confidence: low)
struct Key_006895d0
{
    // src: GUESS (confidence: low)
    short m_sX;                         // +0x00
    // src: GUESS (confidence: low)
    short m_sY;                         // +0x02

    // src: GUESS (confidence: medium)
    bool operator<(const Key_006895d0& rhs) const
    {
        return m_sY != rhs.m_sY ? m_sY < rhs.m_sY : m_sX < rhs.m_sX;
    }
};

// src: GUESS (confidence: low)
typedef std::set<Key_006895d0> Set_006895d0;

// Instantiates _Lbound, which is the function matched here.
// src: GUESS (confidence: low)
Set_006895d0::iterator LowerBound_006895d0(Set_006895d0& kSet, const Key_006895d0& kKey)
{
    return kSet.lower_bound(kKey);
}
