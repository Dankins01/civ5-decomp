// The 2D bounding box of a mesh's vertices (the same vertex list as 0x0054d1a0).
#include <float.h>
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec2_0054d0c0
{
    float x, y;
    Vec2_0054d0c0() {}
    Vec2_0054d0c0(float fX, float fY) : x(fX), y(fY) {}
};

// src: GUESS (confidence: low)
struct Vertex_0054d0c0
{
    // src: GUESS (confidence: low)
    Vec2_0054d0c0 m_kPosition;  // +0x00
    char m_pad08[0x8];
};

// src: GUESS (confidence: low)
class Mesh_0054d0c0
{
public:
    // src: GUESS (confidence: low) [0x0054d0c0]
    void GetBounds(Vec2_0054d0c0* pMin, Vec2_0054d0c0* pMax) const;

    // src: GUESS (confidence: low)
    Vertex_0054d0c0* m_pVertices;   // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNumVertices;   // +0x04
};

void Mesh_0054d0c0::GetBounds(Vec2_0054d0c0* pMin, Vec2_0054d0c0* pMax) const
{
    *pMin = Vec2_0054d0c0(FLT_MAX, FLT_MAX);
    *pMax = Vec2_0054d0c0(-FLT_MAX, -FLT_MAX);
    for (unsigned int i = 0; i < m_uiNumVertices; ++i)
    {
        pMin->x = std::min(pMin->x, m_pVertices[i].m_kPosition.x);
        pMax->x = std::max(pMax->x, m_pVertices[i].m_kPosition.x);
        pMin->y = std::min(pMin->y, m_pVertices[i].m_kPosition.y);
        pMax->y = std::max(pMax->y, m_pVertices[i].m_kPosition.y);
    }
}
