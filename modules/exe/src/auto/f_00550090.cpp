// c5d-cflags: -/EHsc
// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
#include <algorithm>

// A 20-byte point record, looked up by index.
// src: GUESS (confidence: low)
struct PointRecord_0054edd0
{
    // src: GUESS (confidence: low)
    float m_x;
    // src: GUESS (confidence: low)
    float m_y;
    int m_data[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PointTable_0054edd0
{
    // src: GUESS (confidence: low)
    PointRecord_0054edd0* m_records;
};

// Orders record indices by y, then by x.
// src: GUESS (confidence: low)
struct PointIndexLess_0054edd0
{
    const PointTable_0054edd0* m_table;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const
    {
        const PointRecord_0054edd0* recs = m_table->m_records;
        if (recs[a].m_y == recs[b].m_y)
            return recs[a].m_x < recs[b].m_x;
        return recs[a].m_y < recs[b].m_y;
    }
};

// Matched under another file's name for the same element; this forwards to it.
// src: GUESS (confidence: low)
struct ScoreRecord_0054eec0
{
    // src: GUESS (confidence: low)
    float m_secondary;
    // src: GUESS (confidence: low)
    float m_primary;
    int m_data[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct ScoreTable_0054eec0
{
    // src: GUESS (confidence: low)
    ScoreRecord_0054eec0* m_records;
};

// src: GUESS (confidence: low)
struct ScoreLess_0054eec0
{
    const ScoreTable_0054eec0* m_table;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const
    {
        const ScoreRecord_0054eec0& ra = m_table->m_records[a];
        const ScoreRecord_0054eec0& rb = m_table->m_records[b];
        if (ra.m_primary == rb.m_primary)
            return ra.m_secondary < rb.m_secondary;
        return ra.m_primary < rb.m_primary;
    }
};

// src: LIB [0x0054eec0]
template <> void std::_Push_heap<int*, int, int, ScoreLess_0054eec0>(int*, int, int, int, ScoreLess_0054eec0);
// src: LIB
template <> inline void std::_Push_heap<int*, int, int, PointIndexLess_0054edd0>(int* a0, int a1, int a2, int a3, PointIndexLess_0054edd0 a4)
{
    reinterpret_cast<void (*)(int*, int, int, int, PointIndexLess_0054edd0)>(static_cast<void (*)(int*, int, int, int, ScoreLess_0054eec0)>(&std::_Push_heap<int*, int, int, ScoreLess_0054eec0>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00550090]
template void std::_Adjust_heap<int*, int, int, PointIndexLess_0054edd0>(int*, int, int, int, PointIndexLess_0054edd0);
