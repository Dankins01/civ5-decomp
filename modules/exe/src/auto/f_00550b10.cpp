// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// A 20-byte point record, looked up by index.
// src: GUESS (confidence: low)
struct PointRecord_0054edd0
{
    // src: GUESS (confidence: low)
    float m_x;
    // src: GUESS (confidence: low)
    float m_y;
    // src: GUESS (confidence: low)
    int m_data[3];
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
    // src: GUESS (confidence: low)
    const PointTable_0054edd0* m_table;

    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const
    {
        const PointRecord_0054edd0* recs = m_table->m_records;
        if (recs[a].m_y == recs[b].m_y)
            return recs[a].m_x < recs[b].m_x;
        return recs[a].m_y < recs[b].m_y;
    }
};

// Built in its own file.
// src: LIB [0x0054fed0]
template <> void std::_Median<int*, PointIndexLess_0054edd0>(int*, int*, int*, PointIndexLess_0054edd0);

// src: LIB [0x00550b10]
template std::pair<int*, int*> std::_Unguarded_partition<int*, PointIndexLess_0054edd0>(int*, int*, PointIndexLess_0054edd0);
