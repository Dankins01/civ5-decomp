// c5d-cflags: -/GL
#include <algorithm>

// src: GUESS (confidence: low)
struct Point_00604ce0
{
    Point_00604ce0(const Point_00604ce0& o) : m_x(o.m_x), m_y(o.m_y) {}

    float m_x;
    float m_y;
};

// Orders points by their angle around a pivot (the sign of the 2D cross product).
// src: GUESS (confidence: low)
struct AngleLess_00604ce0
{
    bool operator()(Point_00604ce0 a, Point_00604ce0 b) const
    {
        return (b.m_y - m_fPivotY) * (a.m_x - m_fPivotX) - (b.m_x - m_fPivotX) * (a.m_y - m_fPivotY) < 0.0f;
    }

    float m_fPivotX;
    float m_fPivotY;
};

// std::_Insertion_sort1 over Point_00604ce0, emitted on its own.
template void std::_Insertion_sort<Point_00604ce0*, AngleLess_00604ce0>(Point_00604ce0*, Point_00604ce0*,
                                                                        AngleLess_00604ce0);
