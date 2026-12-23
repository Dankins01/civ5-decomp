// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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
// Built in their own files.
// src: LIB [0x0083f630]
template <> __declspec(noalias) std::pair<SortItem_0083ee40*, SortItem_0083ee40*> std::_Unguarded_partition<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40);

// src: LIB [0x0083f4f0]
template <> __declspec(noalias) void std::_Insertion_sort1<SortItem_0083ee40*, SortPred_0083ee40, SortItem_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40, SortItem_0083ee40*);

// src: LIB [0x0083f4a0]
template <> __declspec(noalias) void std::_Make_heap<SortItem_0083ee40*, int, SortItem_0083ee40, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40, int*, SortItem_0083ee40*);

// src: LIB [0x0083f920]
template <> __declspec(noalias) void std::_Sort_heap<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40);

// src: LIB [0x0083fb70]
template __declspec(noalias) void std::_Sort<SortItem_0083ee40*, int, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, int, SortPred_0083ee40);
