// c5d-cflags: -/GL
#include <algorithm>

// A 20-byte point record, looked up by index.
// src: GUESS (confidence: low)
struct PointRecord_0054edd0
{
    float m_x;
    float m_y;
    int m_data[3];
};
// src: GUESS (confidence: low)
struct PointTable_0054edd0
{
    __forceinline const PointRecord_0054edd0& Get(int i) const { return m_records[i]; }
    PointRecord_0054edd0* m_records;
};

// Orders record indices by y, then by x.
// src: GUESS (confidence: low)
struct PointIndexLess_0054edd0
{
    const PointTable_0054edd0* m_table;

    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const
    {
        if (m_table->Get(a).m_y == m_table->Get(b).m_y)
            return m_table->Get(a).m_x < m_table->Get(b).m_x;
        return m_table->Get(a).m_y < m_table->Get(b).m_y;
    }
};

// The std::sort helper that sorts a short range by insertion.
// src: LIB [0x0054ff80]
template void std::_Insertion_sort1<int*, PointIndexLess_0054edd0, int>(int*, int*, PointIndexLess_0054edd0, int*);
