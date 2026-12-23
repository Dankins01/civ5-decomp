// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortBlock_004d8b20
{
    unsigned int m_key;  // src: GUESS (confidence: low)
    int m_data[15];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortBlock_004d8b20& o) const { return m_key < o.m_key; }
};

// Built in its own file.
// src: LIB [0x004d8e60]
template <> void std::_Median<SortBlock_004d8b20*, std::less<SortBlock_004d8b20> >(SortBlock_004d8b20*, SortBlock_004d8b20*, SortBlock_004d8b20*, std::less<SortBlock_004d8b20>);

// src: LIB [0x004d90a0]
template std::pair<SortBlock_004d8b20*, SortBlock_004d8b20*> std::_Unguarded_partition<SortBlock_004d8b20*, std::less<SortBlock_004d8b20> >(SortBlock_004d8b20*, SortBlock_004d8b20*, std::less<SortBlock_004d8b20>);
