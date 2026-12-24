// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on functions built in their own files, for what the original's whole-program build knew by
// itself; see the note below.
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec2_005471d0
{
    // src: GUESS (confidence: low)
    Vec2_005471d0(float fX, float fY) : x(fX), y(fY) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Edge_005471d0
{
    const Vec2_005471d0* m_pA;  // src: GUESS (confidence: low)
    const Vec2_005471d0* m_pB;  // src: GUESS (confidence: low)
};

// One event of a sweep over edges.
// src: GUESS (confidence: low)
struct SweepEvent_005471d0
{
    float m_fPos;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iEdge;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct EdgeList_005471d0
{
    const Edge_005471d0* m_pEdges;  // src: GUESS (confidence: low)
};

// Orders sweep events by position, then by kind; two events of kind 1 at the same position go by
// which side of the first edge the second edge's middle is on.
// src: GUESS (confidence: low)
struct SweepEventLess_005471d0
{
    // src: GUESS (confidence: low) [0x005471d0]
    bool operator()(const SweepEvent_005471d0& a, const SweepEvent_005471d0& b) const;

    const EdgeList_005471d0* m_pEdges;  // src: GUESS (confidence: low)
    int m_iAxis;  // src: GUESS (confidence: low)
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x005485a0]
template <> __declspec(noalias) void std::_Median<SweepEvent_005471d0*, SweepEventLess_005471d0>(SweepEvent_005471d0*, SweepEvent_005471d0*, SweepEvent_005471d0*, SweepEventLess_005471d0);

// src: LIB [0x00548df0]
template std::pair<SweepEvent_005471d0*, SweepEvent_005471d0*> std::_Unguarded_partition<SweepEvent_005471d0*, SweepEventLess_005471d0>(SweepEvent_005471d0*, SweepEvent_005471d0*, SweepEventLess_005471d0);
