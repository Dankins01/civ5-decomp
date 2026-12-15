// c5d-cflags: -/EHsc
#include <algorithm>

// Same type as in f_0083ee40.cpp (the sort these helpers belong to).
// src: GUESS (confidence: low)
class SortItem_0083ee40
{
public:
    // src: GUESS (confidence: low) [0x0047a660]
    SortItem_0083ee40(const SortItem_0083ee40& other);
    // src: GUESS (confidence: low) [0x0047a500]
    ~SortItem_0083ee40();

    virtual void v00();

    int m_data;
};

typedef bool (*SortPred_0083ee40)(const SortItem_0083ee40&, const SortItem_0083ee40&);

// std::_Insertion_sort over SortItem_0083ee40 with a function-pointer order, emitted on its own.
// src: LIB [0x0083f4f0]
template void std::_Insertion_sort<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*,
                                                                         SortPred_0083ee40);
