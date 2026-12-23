// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on functions built in their own files, for what the original's whole-program build knew by
// itself; see the note below.
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// A 12-byte record looked up by an entry's id; only its sort key is used here.
// src: GUESS (confidence: low)
struct KeyRecord_0054bbb0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
};

// src: GUESS (confidence: low)
struct KeyOwner_0054bbb0
{
    char m_pad00[0xc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    KeyRecord_0054bbb0* m_pRecords;
};

// src: GUESS (confidence: low)
struct WeightedId_0054bbb0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId;
    int m_iData;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fWeight;
};

// Orders entries by their record's key, then by id, then by weight.
// src: GUESS (confidence: low)
struct WeightedIdLess_0054bbb0
{
    const KeyOwner_0054bbb0* m_pOwner;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator()(const WeightedId_0054bbb0& a, const WeightedId_0054bbb0& b) const
    {
        unsigned int uiKeyA = m_pOwner->m_pRecords[a.m_uiId].m_uiKey;
        unsigned int uiKeyB = m_pOwner->m_pRecords[b.m_uiId].m_uiKey;
        if (uiKeyA == uiKeyB)
        {
            if (a.m_uiId == b.m_uiId)
                return a.m_fWeight < b.m_fWeight;
            return a.m_uiId < b.m_uiId;
        }
        return uiKeyA < uiKeyB;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x0054bde0]
template <> __declspec(noalias) std::pair<WeightedId_0054bbb0*, WeightedId_0054bbb0*> std::_Unguarded_partition<WeightedId_0054bbb0*, WeightedIdLess_0054bbb0>(WeightedId_0054bbb0*, WeightedId_0054bbb0*, WeightedIdLess_0054bbb0);

// src: LIB [0x0054bbb0]
template <> __declspec(noalias) void std::_Insertion_sort1<WeightedId_0054bbb0*, WeightedIdLess_0054bbb0, WeightedId_0054bbb0>(WeightedId_0054bbb0*, WeightedId_0054bbb0*, WeightedIdLess_0054bbb0, WeightedId_0054bbb0*);

// Matched under another file's name for the same element; this forwards to it.
// src: GUESS (confidence: low)
struct RankRecord_0054b770
{
    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_rank;
};

// src: GUESS (confidence: low)
struct RankTable_0054b770
{
    char m_pad0[0xc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    RankRecord_0054b770* m_records;
};

// src: GUESS (confidence: low)
struct RankedEntry_0054b770
{
    // src: GUESS (confidence: low)
    unsigned int m_index;
    int m_data;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_weight;
};

// src: GUESS (confidence: low)
struct RankedEntryLess_0054b770
{
    RankTable_0054b770* m_table;  // src: GUESS (confidence: low)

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

// src: LIB [0x0054c260]
template <> __declspec(noalias) void std::_Make_heap<RankedEntry_0054b770*, int, RankedEntry_0054b770, RankedEntryLess_0054b770>(RankedEntry_0054b770*, RankedEntry_0054b770*, RankedEntryLess_0054b770, int*, RankedEntry_0054b770*);
// src: LIB
template <> inline void std::_Make_heap<WeightedId_0054bbb0*, int, WeightedId_0054bbb0, WeightedIdLess_0054bbb0>(WeightedId_0054bbb0* a0, WeightedId_0054bbb0* a1, WeightedIdLess_0054bbb0 a2, int* a3, WeightedId_0054bbb0* a4)
{
    reinterpret_cast<void (*)(WeightedId_0054bbb0*, WeightedId_0054bbb0*, WeightedIdLess_0054bbb0, int*, WeightedId_0054bbb0*)>(static_cast<void (*)(RankedEntry_0054b770*, RankedEntry_0054b770*, RankedEntryLess_0054b770, int*, RankedEntry_0054b770*)>(&std::_Make_heap<RankedEntry_0054b770*, int, RankedEntry_0054b770, RankedEntryLess_0054b770>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x0054c790]
template <> __declspec(noalias) void std::_Sort_heap<RankedEntry_0054b770*, RankedEntryLess_0054b770>(RankedEntry_0054b770*, RankedEntry_0054b770*, RankedEntryLess_0054b770);
// src: LIB
template <> inline void std::_Sort_heap<WeightedId_0054bbb0*, WeightedIdLess_0054bbb0>(WeightedId_0054bbb0* a0, WeightedId_0054bbb0* a1, WeightedIdLess_0054bbb0 a2)
{
    reinterpret_cast<void (*)(WeightedId_0054bbb0*, WeightedId_0054bbb0*, WeightedIdLess_0054bbb0)>(static_cast<void (*)(RankedEntry_0054b770*, RankedEntry_0054b770*, RankedEntryLess_0054b770)>(&std::_Sort_heap<RankedEntry_0054b770*, RankedEntryLess_0054b770>))(a0, a1, a2);
}

// src: LIB [0x0054c830]
template __declspec(noalias) void std::_Sort<WeightedId_0054bbb0*, int, WeightedIdLess_0054bbb0>(WeightedId_0054bbb0*, WeightedId_0054bbb0*, int, WeightedIdLess_0054bbb0);
