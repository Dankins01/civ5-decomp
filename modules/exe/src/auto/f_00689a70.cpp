// std::set::find (VC9 <xtree>) for the two-short keys of f_006895d0.cpp: the lower bound, unless
// the key there is a different one, then end().
#include <set>

// Declared as in f_006895d0.cpp.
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

// Built in f_006895d0.cpp.
// src: LIB [0x006895d0]
template <> Set_006895d0::_Mybase::_Nodeptr Set_006895d0::_Mybase::_Lbound(const Key_006895d0&) const;

// src: LIB [0x00689a70]
template Set_006895d0::_Mybase::iterator Set_006895d0::_Mybase::find(const Key_006895d0&);
