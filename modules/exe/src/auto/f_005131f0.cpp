// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::_Make_heap over RankedEntry_005131f0 (make_heap's worker: sifts each parent down with
// _Adjust_heap, f_005131f0.cpp, from the last one to the first), emitted on its own.
#include <algorithm>

// The types are declared the same way in f_005131f0.cpp and f_005131f0.cpp.

// src: GUESS (confidence: low)
struct RankRecord_005131f0
{
    int m_00;
    int m_04;
    // src: GUESS (confidence: low)
    unsigned int m_rank;
};

// src: GUESS (confidence: low)
struct RankTable_005131f0
{
    char m_pad0[0xc];
    // src: GUESS (confidence: low)
    RankRecord_005131f0* m_records;
};

// src: GUESS (confidence: low)
struct RankedEntry_005131f0
{
    // src: GUESS (confidence: low)
    unsigned int m_index;
    int m_data;
    // src: GUESS (confidence: low)
    float m_weight;
};

// src: GUESS (confidence: low)
struct RankedEntryLess_005131f0
{
    RankTable_005131f0* m_table;

    bool operator()(const RankedEntry_005131f0& a, const RankedEntry_005131f0& b) const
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

// src: LIB [0x005131f0]
template void std::_Make_heap<RankedEntry_005131f0*, int, RankedEntry_005131f0, RankedEntryLess_005131f0>(
    RankedEntry_005131f0*, RankedEntry_005131f0*, RankedEntryLess_005131f0, int*, RankedEntry_005131f0*);
