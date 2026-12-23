// c5d-cflags: -/EHsc -/GL
// std::_Push_heap (VC9 <algorithm>): moves a value up from a hole to its place.
#include <algorithm>

// src: GUESS (confidence: low)
struct Point_00604ce0
{
    // src: GUESS (confidence: low)
    Point_00604ce0(const Point_00604ce0& o) : m_x(o.m_x), m_y(o.m_y) {}

    float m_x;  // src: GUESS (confidence: low)
    float m_y;  // src: GUESS (confidence: low)
};

// Orders points by their angle around a pivot (the sign of the 2D cross product).
// src: GUESS (confidence: low)
struct AngleLess_00604ce0
{
    // src: GUESS (confidence: low)
    bool operator()(Point_00604ce0 a, Point_00604ce0 b) const
    {
        return (b.m_y - m_fPivotY) * (a.m_x - m_fPivotX) - (b.m_x - m_fPivotX) * (a.m_y - m_fPivotY) < 0.0f;
    }

    float m_fPivotX;  // src: GUESS (confidence: low)
    float m_fPivotY;  // src: GUESS (confidence: low)
};

// src: LIB [0x00604750]
template void std::_Push_heap<Point_00604ce0*, int, Point_00604ce0, AngleLess_00604ce0>(Point_00604ce0*, int, int, Point_00604ce0, AngleLess_00604ce0);
