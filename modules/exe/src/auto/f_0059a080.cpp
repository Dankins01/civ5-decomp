// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on functions built in their own files, for what the original's whole-program build knew by
// itself; see the note below.
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: LIB
struct D3DXVECTOR4
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    float m[4][4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;
extern "C" {
// src: LIB [0x0080e742]
D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const Matrix44_0050cf50* pM);
}

// src: GUESS (confidence: low)
struct Pos_00597040
{
    // src: GUESS (confidence: low)
    Pos_00597040(const Pos_00597040& o) : x(o.x), y(o.y), z(o.z), w(1.0f) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec2_00597040
{
    // src: GUESS (confidence: low)
    Vec2_00597040(const Vec2_00597040& o) : x(o.x), y(o.y) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// A screen vertex: its position (whose w is always 1 in a copy), then three more values.
// src: GUESS (confidence: low)
struct DepthSortItem_00596360
{
    Pos_00597040 m_kPos;  // src: GUESS (confidence: low)
    Vec2_00597040 m_kB;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
};

// Puts the vertex that is lower on screen (after the view-projection transform) first.
// src: GUESS (confidence: low)
struct DepthSortGreater_00596360
{
    // src: GUESS (confidence: low)
    bool operator()(const DepthSortItem_00596360& a, const DepthSortItem_00596360& b) const
    {
        D3DXVECTOR4 ta;
        D3DXVECTOR4 tb;
        D3DXVec4Transform(&ta, (const D3DXVECTOR4*)&a, &g_viewProj_0050cf50);
        D3DXVec4Transform(&tb, (const D3DXVECTOR4*)&b, &g_viewProj_0050cf50);
        return ta.y > tb.y;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00598290]
template <> __declspec(noalias) std::pair<DepthSortItem_00596360*, DepthSortItem_00596360*> std::_Unguarded_partition<DepthSortItem_00596360*, DepthSortGreater_00596360>(DepthSortItem_00596360*, DepthSortItem_00596360*, DepthSortGreater_00596360);

// src: LIB [0x00596d00]
template <> __declspec(noalias) void std::_Insertion_sort1<DepthSortItem_00596360*, DepthSortGreater_00596360, DepthSortItem_00596360>(DepthSortItem_00596360*, DepthSortItem_00596360*, DepthSortGreater_00596360, DepthSortItem_00596360*);

// src: LIB [0x005976b0]
template <> __declspec(noalias) void std::_Make_heap<DepthSortItem_00596360*, int, DepthSortItem_00596360, DepthSortGreater_00596360>(DepthSortItem_00596360*, DepthSortItem_00596360*, DepthSortGreater_00596360, int*, DepthSortItem_00596360*);

// src: LIB [0x00599c60]
template <> __declspec(noalias) void std::_Sort_heap<DepthSortItem_00596360*, DepthSortGreater_00596360>(DepthSortItem_00596360*, DepthSortItem_00596360*, DepthSortGreater_00596360);

// src: LIB [0x0059a080]
template __declspec(noalias) void std::_Sort<DepthSortItem_00596360*, int, DepthSortGreater_00596360>(DepthSortItem_00596360*, DepthSortItem_00596360*, int, DepthSortGreater_00596360);
