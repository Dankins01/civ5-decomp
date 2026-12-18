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

    // src: GUESS (confidence: low)
    virtual void v00();

    // src: GUESS (confidence: low)
    int m_data;
};

// src: GUESS (confidence: low)
typedef bool (*SortPred_0083ee40)(const SortItem_0083ee40&, const SortItem_0083ee40&);

// _Med3 is f_0083ee40.cpp's; only referenced here.
// src: LIB [0x0083ee40]
extern template void std::_Med3<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40);

// The std sort helper that puts the median of three (or of nine, for long ranges) first.
// src: LIB [0x0083f400]
template void std::_Median<SortItem_0083ee40*, SortPred_0083ee40>(SortItem_0083ee40*, SortItem_0083ee40*, SortItem_0083ee40*, SortPred_0083ee40);
