// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00544630]
template <> __declspec(noalias) std::pair<Point_00543980*, Point_00543980*> std::_Unguarded_partition<Point_00543980*, std::less<Point_00543980> >(Point_00543980*, Point_00543980*, std::less<Point_00543980>);

// Matched under another file's name for the same element; this forwards to it.
struct Point2_00543590;
// src: LIB [0x00543590]
template <> __declspec(noalias) void std::_Insertion_sort1<Point2_00543590*, Point2_00543590>(Point2_00543590*, Point2_00543590*, Point2_00543590*);
// src: LIB
template <> inline void std::_Insertion_sort1<Point_00543980*, std::less<Point_00543980>, Point_00543980>(Point_00543980* a0, Point_00543980* a1, std::less<Point_00543980> a2, Point_00543980* a3)
{
    reinterpret_cast<void (*)(Point_00543980*, Point_00543980*, std::less<Point_00543980>, Point_00543980*)>(static_cast<void (*)(Point2_00543590*, Point2_00543590*, Point2_00543590*)>(&std::_Insertion_sort1<Point2_00543590*, Point2_00543590>))(a0, a1, a2, a3);
}

// src: GUESS (confidence: medium) [0x00541b10]
struct PairF8_00541b10
{
    // src: GUESS (confidence: low)
    float m_a;
    // src: GUESS (confidence: low)
    float m_b;

    // src: GUESS (confidence: low)
    PairF8_00541b10(const PairF8_00541b10& o) : m_a(o.m_a), m_b(o.m_b) {}

    // src: GUESS (confidence: low)
    bool operator<(const PairF8_00541b10& rhs) const
    {
        if (m_b < rhs.m_b)
            return true;
        if (rhs.m_b < m_b)
            return false;
        return m_a < rhs.m_a;
    }
};

// The heap's ordering: the pair's own operator<.
// src: GUESS (confidence: low)
struct PairF8Less_005424a0
{
    // src: GUESS (confidence: low)
    bool operator()(const PairF8_00541b10& a, const PairF8_00541b10& b) const { return a < b; }
};

// src: LIB [0x00543540]
template <> __declspec(noalias) void std::_Make_heap<PairF8_00541b10*, int, PairF8_00541b10, PairF8Less_005424a0>(PairF8_00541b10*, PairF8_00541b10*, PairF8Less_005424a0, int*, PairF8_00541b10*);
// src: LIB
template <> inline void std::_Make_heap<Point_00543980*, int, Point_00543980, std::less<Point_00543980> >(Point_00543980* a0, Point_00543980* a1, std::less<Point_00543980> a2, int* a3, Point_00543980* a4)
{
    reinterpret_cast<void (*)(Point_00543980*, Point_00543980*, std::less<Point_00543980>, int*, Point_00543980*)>(static_cast<void (*)(PairF8_00541b10*, PairF8_00541b10*, PairF8Less_005424a0, int*, PairF8_00541b10*)>(&std::_Make_heap<PairF8_00541b10*, int, PairF8_00541b10, PairF8Less_005424a0>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00544940]
template <> __declspec(noalias) void std::_Sort_heap<PairF8_00541b10*, PairF8Less_005424a0>(PairF8_00541b10*, PairF8_00541b10*, PairF8Less_005424a0);
// src: LIB
template <> inline void std::_Sort_heap<Point_00543980*, std::less<Point_00543980> >(Point_00543980* a0, Point_00543980* a1, std::less<Point_00543980> a2)
{
    reinterpret_cast<void (*)(Point_00543980*, Point_00543980*, std::less<Point_00543980>)>(static_cast<void (*)(PairF8_00541b10*, PairF8_00541b10*, PairF8Less_005424a0)>(&std::_Sort_heap<PairF8_00541b10*, PairF8Less_005424a0>))(a0, a1, a2);
}

// src: LIB [0x00544be0]
template __declspec(noalias) void std::_Sort<Point_00543980*, int, std::less<Point_00543980> >(Point_00543980*, Point_00543980*, int, std::less<Point_00543980>);
