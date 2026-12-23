// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

// A 16-byte entry sorted by two unsigned keys (the one at +0x08 first, then +0x0c).
// src: GUESS (confidence: low)
struct KeyedEntry_00543890
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiKey1;
    // src: GUESS (confidence: low)
    unsigned int m_uiKey2;

    // src: GUESS (confidence: low)
    bool operator<(const KeyedEntry_00543890& o) const
    {
        bool less = m_uiKey1 == o.m_uiKey1 ? m_uiKey2 < o.m_uiKey2 : m_uiKey1 < o.m_uiKey1;
        return less;
    }
};

// Built in its own file.
// src: LIB [0x005423f0]
template <> void std::_Median<KeyedEntry_00543890*, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890*, KeyedEntry_00543890*, KeyedEntry_00543890*, std::less<KeyedEntry_00543890>);

// src: LIB [0x00543180]
template std::pair<KeyedEntry_00543890*, KeyedEntry_00543890*> std::_Unguarded_partition<KeyedEntry_00543890*, std::less<KeyedEntry_00543890> >(KeyedEntry_00543890*, KeyedEntry_00543890*, std::less<KeyedEntry_00543890>);
