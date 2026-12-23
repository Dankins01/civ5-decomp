// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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
    AngleLess_00604ce0(const AngleLess_00604ce0& o) : m_fPivotX(o.m_fPivotX), m_fPivotY(o.m_fPivotY) {}
    // src: GUESS (confidence: low)
    bool operator()(Point_00604ce0 a, Point_00604ce0 b) const
    {
        return (b.m_y - m_fPivotY) * (a.m_x - m_fPivotX) - (b.m_x - m_fPivotX) * (a.m_y - m_fPivotY) < 0.0f;
    }

    float m_fPivotX;  // src: GUESS (confidence: low)
    float m_fPivotY;  // src: GUESS (confidence: low)
};

// Built in its own file.
// src: LIB [0x00604bd0]
template <> void std::_Median<Point_00604ce0*, AngleLess_00604ce0>(Point_00604ce0*, Point_00604ce0*, Point_00604ce0*, AngleLess_00604ce0);

// src: LIB [0x00605010]
template std::pair<Point_00604ce0*, Point_00604ce0*> std::_Unguarded_partition<Point_00604ce0*, AngleLess_00604ce0>(Point_00604ce0*, Point_00604ce0*, AngleLess_00604ce0);
