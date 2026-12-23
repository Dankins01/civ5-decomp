// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class Ranked_0048f790
{
public:
    // src: GUESS (confidence: low)
    virtual void V00(); virtual void V01(); virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03(); virtual void V04(); virtual void V05();
    // src: GUESS (confidence: low)
    virtual float GetRank();
};

// src: GUESS (confidence: low)
struct RankLess_0048f790
{
    // src: GUESS (confidence: low)
    bool operator()(Ranked_0048f790* a, Ranked_0048f790* b) const { return a->GetRank() < b->GetRank(); }
};

// src: LIB
typedef std::vector<Ranked_0048f790*>::iterator RankedIter_0048f790;

// Built in its own file.
// src: LIB [0x0048f550]
template <> void std::_Median<RankedIter_0048f790, RankLess_0048f790>(RankedIter_0048f790, RankedIter_0048f790, RankedIter_0048f790, RankLess_0048f790);

// src: LIB [0x0048f2a0]
template std::pair<RankedIter_0048f790, RankedIter_0048f790> std::_Unguarded_partition<RankedIter_0048f790, RankLess_0048f790>(RankedIter_0048f790, RankedIter_0048f790, RankLess_0048f790);
