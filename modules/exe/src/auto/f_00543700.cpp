// c5d-cflags: -/EHsc -/GL
#include <algorithm>

// The element type and comparison of f_00541b90.cpp.
// src: GUESS (confidence: low) [0x00541b90]
struct Point_00541b90
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low) [0x00541b90]
struct PointLess_00541b90
{
    // src: GUESS (confidence: low)
    bool operator()(const Point_00541b90* pLeft, const Point_00541b90* pRight) const
    {
        if (pRight->x - pLeft->x > 0.01f)
            return true;
        if (pLeft->x - pRight->x > 0.01f)
            return false;
        return pRight->y - pLeft->y > 0.01f;
    }
};

// _Push_heap is f_00541b90.cpp's; only referenced here.
// src: LIB [0x00541b90]
extern template void std::_Push_heap<Point_00541b90**, int, Point_00541b90*, PointLess_00541b90>(
    Point_00541b90**, int, int, Point_00541b90*, PointLess_00541b90);

// The std heap helper that moves a hole down to the bottom, then pushes the value back up.
// src: LIB [0x00542610]
extern template void std::_Adjust_heap<Point_00541b90**, int, Point_00541b90*, PointLess_00541b90>(
    Point_00541b90**, int, int, Point_00541b90*, PointLess_00541b90);

// The std helper that turns a range into a heap (std::make_heap with a comparison).
// src: LIB [0x00543700]
template void std::_Make_heap<Point_00541b90**, int, Point_00541b90*, PointLess_00541b90>(
    Point_00541b90**, Point_00541b90**, PointLess_00541b90, int*, Point_00541b90**);
