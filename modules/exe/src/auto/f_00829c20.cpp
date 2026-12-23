// c5d-cflags: -/EHsc -/GL
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// A 12-byte sort entry ordered by its leading 16-bit key.
// src: GUESS (confidence: low)
struct SortEntry_00827d30
{
    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_00827d30& o) const { return m_usKey < o.m_usKey; }

    // src: GUESS (confidence: low)
    unsigned short m_usKey;     // +0x0
    // src: GUESS (confidence: low)
    unsigned short m_usPad;     // +0x2
    // src: GUESS (confidence: low)
    unsigned int m_uiA;         // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiB;         // +0x8
};

// Built in its own file.
// src: LIB [0x00828df0]
template <> void std::_Median<SortEntry_00827d30*>(SortEntry_00827d30*, SortEntry_00827d30*, SortEntry_00827d30*);

// src: LIB [0x00829c20]
template std::pair<SortEntry_00827d30*, SortEntry_00827d30*> std::_Unguarded_partition<SortEntry_00827d30*>(SortEntry_00827d30*, SortEntry_00827d30*);
