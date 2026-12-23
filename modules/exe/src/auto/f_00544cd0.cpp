// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct GridPoint_00542540
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// Orders points by x, then y, treating differences up to 0.01 as equal.
// src: GUESS (confidence: low)
struct GridPointLess_00542540
{
    // src: GUESS (confidence: low)
    bool operator()(const GridPoint_00542540* a, const GridPoint_00542540* b) const
    {
        if (b->x - a->x > 0.01f)
            return true;
        if (a->x - b->x > 0.01f)
            return false;
        return b->y - a->y > 0.01f;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00543d50]
template <> __declspec(noalias) std::pair<GridPoint_00542540**, GridPoint_00542540**> std::_Unguarded_partition<GridPoint_00542540**, GridPointLess_00542540>(GridPoint_00542540**, GridPoint_00542540**, GridPointLess_00542540);

// Matched under another file's name for the same element; this forwards to it.
// src: GUESS (confidence: low)
struct Point_00543740
{
    float m_x;  // src: GUESS (confidence: low)
    float m_y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PointGreater_00543740
{
    // src: GUESS (confidence: low)
    bool operator()(const Point_00543740* a, const Point_00543740* b) const
    {
        if (b->m_x - a->m_x > 0.01f)
            return true;
        if (a->m_x - b->m_x > 0.01f)
            return false;
        return b->m_y - a->m_y > 0.01f;
    }
};

// src: LIB [0x00543740]
template <> __declspec(noalias) void std::_Insertion_sort1<Point_00543740**, PointGreater_00543740, Point_00543740*>(Point_00543740**, Point_00543740**, PointGreater_00543740, Point_00543740**);
// src: LIB
template <> inline void std::_Insertion_sort1<GridPoint_00542540**, GridPointLess_00542540, GridPoint_00542540*>(GridPoint_00542540** a0, GridPoint_00542540** a1, GridPointLess_00542540 a2, GridPoint_00542540** a3)
{
    reinterpret_cast<void (*)(GridPoint_00542540**, GridPoint_00542540**, GridPointLess_00542540, GridPoint_00542540**)>(static_cast<void (*)(Point_00543740**, Point_00543740**, PointGreater_00543740, Point_00543740**)>(&std::_Insertion_sort1<Point_00543740**, PointGreater_00543740, Point_00543740*>))(a0, a1, a2, a3);
}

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

// src: LIB [0x00543700]
template <> __declspec(noalias) void std::_Make_heap<Point_00541b90**, int, Point_00541b90*, PointLess_00541b90>(Point_00541b90**, Point_00541b90**, PointLess_00541b90, int*, Point_00541b90**);
// src: LIB
template <> inline void std::_Make_heap<GridPoint_00542540**, int, GridPoint_00542540*, GridPointLess_00542540>(GridPoint_00542540** a0, GridPoint_00542540** a1, GridPointLess_00542540 a2, int* a3, GridPoint_00542540** a4)
{
    reinterpret_cast<void (*)(GridPoint_00542540**, GridPoint_00542540**, GridPointLess_00542540, int*, GridPoint_00542540**)>(static_cast<void (*)(Point_00541b90**, Point_00541b90**, PointLess_00541b90, int*, Point_00541b90**)>(&std::_Make_heap<Point_00541b90**, int, Point_00541b90*, PointLess_00541b90>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x005449c0]
template <> __declspec(noalias) void std::_Sort_heap<Point_00541b90**, PointLess_00541b90>(Point_00541b90**, Point_00541b90**, PointLess_00541b90);
// src: LIB
template <> inline void std::_Sort_heap<GridPoint_00542540**, GridPointLess_00542540>(GridPoint_00542540** a0, GridPoint_00542540** a1, GridPointLess_00542540 a2)
{
    reinterpret_cast<void (*)(GridPoint_00542540**, GridPoint_00542540**, GridPointLess_00542540)>(static_cast<void (*)(Point_00541b90**, Point_00541b90**, PointLess_00541b90)>(&std::_Sort_heap<Point_00541b90**, PointLess_00541b90>))(a0, a1, a2);
}

// src: LIB [0x00544cd0]
template __declspec(noalias) void std::_Sort<GridPoint_00542540**, int, GridPointLess_00542540>(GridPoint_00542540**, GridPoint_00542540**, int, GridPointLess_00542540);
