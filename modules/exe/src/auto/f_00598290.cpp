// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// Built in its own file.
// src: LIB [0x005975e0]
template <> void std::_Median<DepthSortItem_00596360*, DepthSortGreater_00596360>(DepthSortItem_00596360*, DepthSortItem_00596360*, DepthSortItem_00596360*, DepthSortGreater_00596360);

// src: LIB [0x00598290]
template std::pair<DepthSortItem_00596360*, DepthSortItem_00596360*> std::_Unguarded_partition<DepthSortItem_00596360*, DepthSortGreater_00596360>(DepthSortItem_00596360*, DepthSortItem_00596360*, DepthSortGreater_00596360);
