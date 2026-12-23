// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// std::_Push_heap (VC9 <algorithm>): moves a value up from a hole to its place.
#include <algorithm>

// src: GUESS (confidence: low)
struct Point_0054d630
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};

// An edge between two points, by index.
// src: GUESS (confidence: low)
struct Edge_0054d630
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};

// Orders edges (by index) by their angle around the point they share.
// src: GUESS (confidence: low)
struct EdgeAngleLess_0054d630
{
    // src: GUESS (confidence: low) [0x0054d630]
    bool operator()(int iA, int iB) const;

    const Point_0054d630* m_pPoints;  // src: GUESS (confidence: low)
    const Edge_0054d630* m_pEdges;  // src: GUESS (confidence: low)
    int m_iCenter;  // src: GUESS (confidence: low)
};

// src: LIB [0x0054d900]
template void std::_Push_heap<int*, int, int, EdgeAngleLess_0054d630>(int*, int, int, int, EdgeAngleLess_0054d630);
