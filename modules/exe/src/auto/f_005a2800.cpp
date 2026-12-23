// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low)
struct Element_005a0240
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*Pred_005a1930)(const Element_005a0240&, const Element_005a0240&);

// Built in its own file.
// src: LIB [0x005a1930]
template <> void std::_Median<Element_005a0240*, Pred_005a1930>(Element_005a0240*, Element_005a0240*, Element_005a0240*, Pred_005a1930);

// src: LIB [0x005a2800]
template std::pair<Element_005a0240*, Element_005a0240*> std::_Unguarded_partition<Element_005a0240*, Pred_005a1930>(Element_005a0240*, Element_005a0240*, Pred_005a1930);
