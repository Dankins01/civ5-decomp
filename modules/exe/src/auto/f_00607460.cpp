// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00605010]
template <> __declspec(noalias) std::pair<Point_00604ce0*, Point_00604ce0*> std::_Unguarded_partition<Point_00604ce0*, AngleLess_00604ce0>(Point_00604ce0*, Point_00604ce0*, AngleLess_00604ce0);

// src: LIB [0x00604ce0]
template <> __declspec(noalias) void std::_Insertion_sort1<Point_00604ce0*, AngleLess_00604ce0, Point_00604ce0>(Point_00604ce0*, Point_00604ce0*, AngleLess_00604ce0, Point_00604ce0*);

// src: LIB [0x00605980]
template <> __declspec(noalias) void std::_Make_heap<Point_00604ce0*, int, Point_00604ce0, AngleLess_00604ce0>(Point_00604ce0*, Point_00604ce0*, AngleLess_00604ce0, int*, Point_00604ce0*);

// src: LIB [0x00607140]
template <> __declspec(noalias) void std::_Sort_heap<Point_00604ce0*, AngleLess_00604ce0>(Point_00604ce0*, Point_00604ce0*, AngleLess_00604ce0);

// src: LIB [0x00607460]
template __declspec(noalias) void std::_Sort<Point_00604ce0*, int, AngleLess_00604ce0>(Point_00604ce0*, Point_00604ce0*, int, AngleLess_00604ce0);
