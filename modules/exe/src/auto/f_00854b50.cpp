// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct SortPair_00853450
{
    int m_first;  // src: GUESS (confidence: low)
    int m_second;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*SortPairLess_00853450)(const SortPair_00853450&, const SortPair_00853450&);

// src: GUESS (confidence: low)
typedef std::vector<SortPair_00853450>::iterator SortPairIter_00853450;

// Built in its own file.
// src: LIB [0x00854070]
template <> void std::_Median<SortPairIter_00853450, SortPairLess_00853450>(SortPairIter_00853450, SortPairIter_00853450, SortPairIter_00853450, SortPairLess_00853450);

// src: LIB [0x00854b50]
template std::pair<SortPairIter_00853450, SortPairIter_00853450> std::_Unguarded_partition<SortPairIter_00853450, SortPairLess_00853450>(SortPairIter_00853450, SortPairIter_00853450, SortPairLess_00853450);
