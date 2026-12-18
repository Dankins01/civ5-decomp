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

// _Med3 is f_0048f790.cpp's; only referenced here.
// src: LIB [0x0048f790]
extern template void std::_Med3<RankedIter_0048f790, RankLess_0048f790>(
    RankedIter_0048f790, RankedIter_0048f790, RankedIter_0048f790, RankLess_0048f790);

// The std sort helper that puts the median of three (or of nine, for long ranges) first.
// src: LIB [0x0048f550]
template void std::_Median<RankedIter_0048f790, RankLess_0048f790>(
    RankedIter_0048f790, RankedIter_0048f790, RankedIter_0048f790, RankLess_0048f790);
