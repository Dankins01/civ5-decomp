// c5d-cflags: -/EHsc
// std::_Make_heap (VC9 <algorithm>): sifts every parent down, from the last.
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

// Built in its own file.
// src: LIB [0x00550090]
template <> void std::_Adjust_heap<int*, int, int, PointIndexLess_0054edd0>(int*, int, int, int, PointIndexLess_0054edd0);

// src: LIB [0x00550e90]
template void std::_Make_heap<int*, int, int, PointIndexLess_0054edd0>(int*, int*, PointIndexLess_0054edd0, int*, int*);
