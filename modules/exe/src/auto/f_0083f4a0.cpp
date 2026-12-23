// c5d-cflags: -/GL -/EHsc
// std::_Make_heap for SortItem_0083ee40 (f_0083e660.cpp) ordered by a comparison function: sifts
// every parent down, from the last.
#include <algorithm>

// Declared as in f_0083e660.cpp.
// src: GUESS (confidence: low)
class SortItem_0083ee40
{
public:
    SortItem_0083ee40(const SortItem_0083ee40& other);  // src: GUESS (confidence: low) [0x0047a660]
    ~SortItem_0083ee40();                               // src: GUESS (confidence: low)
    virtual void v00();                                 // src: GUESS (confidence: low)
    int m_data;                                         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*SortPred_0083ee40)(const SortItem_0083ee40&, const SortItem_0083ee40&);

// Built in f_0083eef0.cpp.
// src: LIB [0x0083eef0]
template <> void std::_Adjust_heap<SortItem_0083ee40*, int, SortItem_0083ee40, SortPred_0083ee40>(
    SortItem_0083ee40*, int, int, SortItem_0083ee40, SortPred_0083ee40);

// src: LIB [0x0083f4a0]
template void std::_Make_heap<SortItem_0083ee40*, int, SortItem_0083ee40, SortPred_0083ee40>(
    SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40, int*, SortItem_0083ee40*);
