// c5d-cflags: -/EHsc
// std::_Push_heap (VC9 <algorithm>): moves a value up from a hole to its place.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class Rk_0048f860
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
struct RkLs_0048f860
{
    // src: GUESS (confidence: low)
    bool operator()(Rk_0048f860* a, Rk_0048f860* b) const { return a->GetRank() < b->GetRank(); }
};

// src: LIB
typedef std::vector<Rk_0048f860*>::iterator RkIt_0048f860;

// src: LIB [0x0048f900]
template void std::_Push_heap<RkIt_0048f860, int, Rk_0048f860*, RkLs_0048f860>(RkIt_0048f860, int, int, Rk_0048f860*, RkLs_0048f860);
