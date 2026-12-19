// c5d-cflags: -/EHsc
#include <algorithm>

// src: GUESS (confidence: low) [0x0083ee40]
class SortItem_0083ee40
{
public:
    // src: GUESS (confidence: low) [0x0082d000]
    SortItem_0083ee40(const SortItem_0083ee40& other);
    // src: GUESS (confidence: low) [0x0082cee0]
    ~SortItem_0083ee40();

    virtual void v00();

    int m_data;
};

typedef bool (*SortPred_0083ee40)(const SortItem_0083ee40&, const SortItem_0083ee40&);

// src: LIB [0x0083e660]
template void std::_Push_heap<SortItem_0083ee40*, int, SortItem_0083ee40, SortPred_0083ee40>(SortItem_0083ee40*, int, int, SortItem_0083ee40, SortPred_0083ee40);
