// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00550b10]
template <> __declspec(noalias) std::pair<int*, int*> std::_Unguarded_partition<int*, PointIndexLess_0054edd0>(int*, int*, PointIndexLess_0054edd0);

// src: LIB [0x0054ff80]
template <> __declspec(noalias) void std::_Insertion_sort1<int*, PointIndexLess_0054edd0, int>(int*, int*, PointIndexLess_0054edd0, int*);

// src: LIB [0x00550e90]
template <> __declspec(noalias) void std::_Make_heap<int*, int, int, PointIndexLess_0054edd0>(int*, int*, PointIndexLess_0054edd0, int*, int*);

// src: LIB [0x00552110]
template <> __declspec(noalias) void std::_Sort_heap<int*, PointIndexLess_0054edd0>(int*, int*, PointIndexLess_0054edd0);

// src: LIB [0x005522b0]
template __declspec(noalias) void std::_Sort<int*, int, PointIndexLess_0054edd0>(int*, int*, int, PointIndexLess_0054edd0);
