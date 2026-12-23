// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortItem_005126b0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    float m_key;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortItem_005126b0& o) const { return m_key < o.m_key; }
};

// Built in its own file.
// src: LIB [0x00513130]
template <> void std::_Median<SortItem_005126b0*, std::less<SortItem_005126b0> >(SortItem_005126b0*, SortItem_005126b0*, SortItem_005126b0*, std::less<SortItem_005126b0>);

// src: LIB [0x005135f0]
template std::pair<SortItem_005126b0*, SortItem_005126b0*> std::_Unguarded_partition<SortItem_005126b0*, std::less<SortItem_005126b0> >(SortItem_005126b0*, SortItem_005126b0*, std::less<SortItem_005126b0>);
