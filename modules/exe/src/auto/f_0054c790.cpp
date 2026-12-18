// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <algorithm>

// The types are declared the same way in f_0054b770.cpp.

// src: GUESS (confidence: low)
struct RankRecord_0054b770
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    unsigned int m_rank;
};

// src: GUESS (confidence: low)
struct RankTable_0054b770
{
    // src: GUESS (confidence: low)
    char m_pad0[0xc];
    // src: GUESS (confidence: low)
    RankRecord_0054b770* m_records;
};

// src: GUESS (confidence: low)
struct RankedEntry_0054b770
{
    // src: GUESS (confidence: low)
    unsigned int m_index;
    // src: GUESS (confidence: low)
    int m_data;
    // src: GUESS (confidence: low)
    float m_weight;
};

// src: GUESS (confidence: low)
struct RankedEntryLess_0054b770
{
    // src: GUESS (confidence: low)
    RankTable_0054b770* m_table;

    // src: GUESS (confidence: low)
    bool operator()(const RankedEntry_0054b770& a, const RankedEntry_0054b770& b) const
    {
        unsigned int rankA = m_table->m_records[a.m_index].m_rank;
        unsigned int rankB = m_table->m_records[b.m_index].m_rank;
        if (rankA != rankB)
            return rankA < rankB;
        if (a.m_index != b.m_index)
            return a.m_index < b.m_index;
        return a.m_weight < b.m_weight;
    }
};

// std::_Adjust_heap for this element is its own file's; only referenced here.
// src: LIB
extern template void std::_Adjust_heap<RankedEntry_0054b770*, int, RankedEntry_0054b770, RankedEntryLess_0054b770>(
    RankedEntry_0054b770*, int, int, RankedEntry_0054b770, RankedEntryLess_0054b770);

// The std helper that sorts a heap by popping it (std::sort_heap with a comparison).
// src: LIB [0x0054c790]
template void std::_Sort_heap<RankedEntry_0054b770*, RankedEntryLess_0054b770>(RankedEntry_0054b770*, RankedEntry_0054b770*, RankedEntryLess_0054b770);
