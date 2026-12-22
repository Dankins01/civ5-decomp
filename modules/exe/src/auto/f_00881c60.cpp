#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class Ranked_00881c60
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
struct RankLess_00881c60
{
    // src: GUESS (confidence: low)
    bool operator()(Ranked_00881c60* a, Ranked_00881c60* b) const { return a->GetRank() < b->GetRank(); }
};

// src: LIB
typedef std::vector<Ranked_00881c60*>::iterator RankedIter_0048f790;

// _Med3 is the one at 0x00881b90; only referenced here.
// src: LIB [0x00881b90]
extern template void std::_Med3<RankedIter_0048f790, RankLess_00881c60>(
    RankedIter_0048f790, RankedIter_0048f790, RankedIter_0048f790, RankLess_00881c60);

// The std sort helper that puts the median of three (or of nine, for long ranges) first.
// src: LIB [0x00881c60]
template void std::_Median<RankedIter_0048f790, RankLess_00881c60>(
    RankedIter_0048f790, RankedIter_0048f790, RankedIter_0048f790, RankLess_00881c60);
