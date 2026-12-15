// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sorts three vertices top to bottom on screen (by their y after the view-projection transform), with
// three compare-and-swap steps.
#include <utility>

// src: GUESS (confidence: low)
struct Vec4_00596e50
{
    float x;
    float y;
    float z;
    float w;
};

// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    float m[4][4];
};

// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;

extern "C" {
// D3DX: transforms a 4D vector by a matrix.
// src: SDK
Vec4_00596e50* __stdcall D3DXVec4Transform(Vec4_00596e50* pOut, const Vec4_00596e50* pV, const Matrix44_0050cf50* pM);
}

// A screen vertex: position (its w is always 1 in a copy), then three more values.
// src: GUESS (confidence: low)
struct Vertex_00596e50
{
    Vertex_00596e50(const Vertex_00596e50& o)
        : x(o.x), y(o.y), z(o.z), w(1.0f), m_f10(o.m_f10), m_f14(o.m_f14), m_f18(o.m_f18)
    {
    }

    float x;
    float y;
    float z;
    float w;
    float m_f10;
    float m_f14;
    float m_f18;
};

// src: GUESS (confidence: low)
inline bool IsBelow_00596e50(const Vertex_00596e50* pA, const Vertex_00596e50* pB)
{
    Vec4_00596e50 kA;
    Vec4_00596e50 kB;
    D3DXVec4Transform(&kA, (const Vec4_00596e50*)pA, &g_viewProj_0050cf50);
    D3DXVec4Transform(&kB, (const Vec4_00596e50*)pB, &g_viewProj_0050cf50);
    return kA.y > kB.y;
}

// src: GUESS (confidence: low) [0x00596e50]
void SortByScreenY_00596e50(Vertex_00596e50* pFirst, Vertex_00596e50* pSecond, Vertex_00596e50* pThird)
{
    if (IsBelow_00596e50(pSecond, pFirst))
        std::swap(*pSecond, *pFirst);
    if (IsBelow_00596e50(pThird, pSecond))
        std::swap(*pThird, *pSecond);
    if (IsBelow_00596e50(pSecond, pFirst))
        std::swap(*pSecond, *pFirst);
}
