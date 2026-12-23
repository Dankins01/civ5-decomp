// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct Point_00543980
{
    float m_x;  // src: GUESS (confidence: low)
    float m_y;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    Point_00543980(const Point_00543980& o) : m_x(o.m_x), m_y(o.m_y) {}

    // src: GUESS (confidence: low)
    bool operator<(const Point_00543980& o) const
    {
        if (m_y < o.m_y)
            return true;
        if (o.m_y < m_y)
            return false;
        return m_x < o.m_x;
    }
};

// Built in its own file.
// src: LIB [0x00544020]
template <> void std::_Median<Point_00543980*, std::less<Point_00543980> >(Point_00543980*, Point_00543980*, Point_00543980*, std::less<Point_00543980>);

// src: LIB [0x00544630]
template std::pair<Point_00543980*, Point_00543980*> std::_Unguarded_partition<Point_00543980*, std::less<Point_00543980> >(Point_00543980*, Point_00543980*, std::less<Point_00543980>);
