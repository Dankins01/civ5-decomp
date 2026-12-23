// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low)
struct GridPoint_00542540
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// Orders points by x, then y, treating differences up to 0.01 as equal.
// src: GUESS (confidence: low)
struct GridPointLess_00542540
{
    // src: GUESS (confidence: low)
    bool operator()(const GridPoint_00542540* a, const GridPoint_00542540* b) const
    {
        if (b->x - a->x > 0.01f)
            return true;
        if (a->x - b->x > 0.01f)
            return false;
        return b->y - a->y > 0.01f;
    }
};

// Built in its own file.
// src: LIB [0x00543660]
template <> void std::_Median<GridPoint_00542540**, GridPointLess_00542540>(GridPoint_00542540**, GridPoint_00542540**, GridPoint_00542540**, GridPointLess_00542540);

// src: LIB [0x00543d50]
template std::pair<GridPoint_00542540**, GridPoint_00542540**> std::_Unguarded_partition<GridPoint_00542540**, GridPointLess_00542540>(GridPoint_00542540**, GridPoint_00542540**, GridPointLess_00542540);
