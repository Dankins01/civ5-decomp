// c5d-cflags: -/EHsc -/GL
// std::lower_bound (VC9 <algorithm>) over 12-byte entries ordered by a pair of ints.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct Entry_00619510
{
    // src: GUESS (confidence: low)
    bool operator<(const Entry_00619510& o) const
    {
        return m_iMajor < o.m_iMajor || (!(m_iMajor > o.m_iMajor) && m_iMinor < o.m_iMinor);
    }

    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<Entry_00619510>::iterator Iter_00619510;

// src: LIB [0x00619510]
template Iter_00619510 std::_Lower_bound(Iter_00619510, Iter_00619510, const Entry_00619510&, int*);
