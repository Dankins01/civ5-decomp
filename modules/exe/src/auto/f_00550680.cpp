// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct ScoredItem_0054fdf0
{
    int m_id;  // src: GUESS (confidence: low)
    unsigned int m_rank;  // src: GUESS (confidence: low)
    float m_score;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const ScoredItem_0054fdf0& o) const
    {
        bool less = m_rank == o.m_rank ? m_score < o.m_score : m_rank < o.m_rank;
        return less;
    }
};

// Built in its own file.
// src: LIB [0x0054fcc0]
template <> void std::_Median<ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0> >(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>);

// src: LIB [0x00550680]
template std::pair<ScoredItem_0054fdf0*, ScoredItem_0054fdf0*> std::_Unguarded_partition<ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0> >(ScoredItem_0054fdf0*, ScoredItem_0054fdf0*, std::less<ScoredItem_0054fdf0>);
