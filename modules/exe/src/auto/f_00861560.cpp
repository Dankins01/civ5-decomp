// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low)
struct Item16 {
    int a;  // src: GUESS (confidence: low)
    float f;  // src: GUESS (confidence: low)
    int b;  // src: GUESS (confidence: low)
    int key;  // src: GUESS (confidence: low)
};

// Orders by key, then by f.
// src: GUESS (confidence: low)
struct Item16Less_00861170
{
    // src: GUESS (confidence: low)
    bool operator()(const Item16& lhs, const Item16& rhs) const
    {
        if (lhs.key < rhs.key) return true;
        if (lhs.key > rhs.key) return false;
        return lhs.f < rhs.f;
    }
};

// Built in its own file.
// src: LIB [0x00861170]
template <> void std::_Median<Item16*, Item16Less_00861170>(Item16*, Item16*, Item16*, Item16Less_00861170);

// src: LIB [0x00861560]
template std::pair<Item16*, Item16*> std::_Unguarded_partition<Item16*, Item16Less_00861170>(Item16*, Item16*, Item16Less_00861170);
