// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x0054db90]
template <> __declspec(noalias) void std::_Median<int*, EdgeAngleLess_0054d630>(int*, int*, int*, EdgeAngleLess_0054d630);

// src: LIB [0x0054dd30]
template std::pair<int*, int*> std::_Unguarded_partition<int*, EdgeAngleLess_0054d630>(int*, int*, EdgeAngleLess_0054d630);
