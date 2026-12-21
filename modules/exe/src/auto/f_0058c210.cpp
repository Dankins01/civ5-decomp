// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::_Make_heap over RankedEntry_0058c210 (make_heap's worker: sifts each parent down with
// _Adjust_heap, f_0058c210.cpp, from the last one to the first), emitted on its own.
#include <algorithm>

// The types are declared the same way in f_0058c210.cpp and f_0058c210.cpp.

// src: GUESS (confidence: low)
struct RankRecord_0058c210
{
    int m_00;
    int m_04;
    // src: GUESS (confidence: low)
    unsigned int m_rank;
};

// src: GUESS (confidence: low)
struct RankTable_0058c210
{
    char m_pad0[0xc];
    // src: GUESS (confidence: low)
    RankRecord_0058c210* m_records;
};

// src: GUESS (confidence: low)
struct RankedEntry_0058c210
{
    // src: GUESS (confidence: low)
    unsigned int m_index;
    int m_data;
    // src: GUESS (confidence: low)
    float m_weight;
};

// src: GUESS (confidence: low)
struct RankedEntryLess_0058c210
{
    RankTable_0058c210* m_table;

    bool operator()(const RankedEntry_0058c210& a, const RankedEntry_0058c210& b) const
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

// src: LIB [0x0058c210]
template void std::_Make_heap<RankedEntry_0058c210*, int, RankedEntry_0058c210, RankedEntryLess_0058c210>(
    RankedEntry_0058c210*, RankedEntry_0058c210*, RankedEntryLess_0058c210, int*, RankedEntry_0058c210*);
