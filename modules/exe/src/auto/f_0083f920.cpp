// c5d-cflags: -/EHsc
// std::_Sort_heap (VC9 <algorithm>): pops the largest element to the end until none is left.
#include <algorithm>

// Declared as in f_0083e660.cpp.
// src: GUESS (confidence: low) [0x0083ee40]
class SortItem_0083ee40
{
public:
    // src: GUESS (confidence: low) [0x0082d000]
    SortItem_0083ee40(const SortItem_0083ee40& other);
    // src: GUESS (confidence: low) [0x0082cee0]
    ~SortItem_0083ee40();
    virtual void v00();  // src: GUESS (confidence: low)
    int m_data;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*SortPred_0083ee40)(const SortItem_0083ee40&, const SortItem_0083ee40&);

// Built in its own file.
// src: LIB [0x0083eef0]
template <> void std::_Adjust_heap<SortItem_0083ee40*, int, SortItem_0083ee40, SortPred_0083ee40>(SortItem_0083ee40*, int, int, SortItem_0083ee40, SortPred_0083ee40);

// src: LIB [0x0083f920]
template void std::_Sort_heap<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40);
