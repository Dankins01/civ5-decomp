// c5d-cflags: -/EHsc -/GL
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low) [0x0083ee40]
class SortItem_0083ee40
{
public:
    // src: GUESS (confidence: low) [0x0082d000]
    SortItem_0083ee40(const SortItem_0083ee40& other);
    // src: GUESS (confidence: low) [0x0082cee0]
    ~SortItem_0083ee40();

    // src: GUESS (confidence: low)
    virtual void v00();

    // src: GUESS (confidence: low)
    int m_data;
};

// src: GUESS (confidence: low)
typedef bool (*SortPred_0083ee40)(const SortItem_0083ee40&, const SortItem_0083ee40&);

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x0083f400]
template <> __declspec(noalias) void std::_Median<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40);

// src: LIB [0x0083f630]
template std::pair<SortItem_0083ee40*, SortItem_0083ee40*> std::_Unguarded_partition<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40);
