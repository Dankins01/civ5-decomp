// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Snaps the heights of a run of vertices to the run's two reference heights when they are within a
// tolerance of them.
#include <math.h>

// src: GUESS (confidence: low)
struct Vertex_0065f670
{
    // src: GUESS (confidence: low)
    float x;                        // +0x00
    // src: GUESS (confidence: low)
    float y;                        // +0x04
    char m_pad08[0x18];
};

// src: GUESS (confidence: low)
struct VertexRun_0065f670
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;         // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;         // +0x04
    char m_pad08[0xc];
    // src: GUESS (confidence: low)
    float m_fLowHeight;             // +0x14
    char m_pad18[0x8];
    // src: GUESS (confidence: low)
    float m_fHighHeight;            // +0x20
};

// src: GUESS (confidence: low)
class Mesh_0065f670
{
public:
    // src: GUESS (confidence: low) [0x0065f670]
    void SnapHeights(const VertexRun_0065f670& kRun, float fTolerance);

    char m_pad00[0xc0];
    // src: GUESS (confidence: low)
    Vertex_0065f670* m_pVertices;   // +0xc0
};

void Mesh_0065f670::SnapHeights(const VertexRun_0065f670& kRun, float fTolerance)
{
    for (unsigned int i = 0; i < kRun.m_uiCount; ++i)
    {
        Vertex_0065f670& kVertex = m_pVertices[kRun.m_uiFirst + i];
        if (fabs(kVertex.y - kRun.m_fHighHeight) <= fTolerance)
            kVertex.y = kRun.m_fHighHeight;
        if (fabs(kVertex.y - kRun.m_fLowHeight) <= fTolerance)
            kVertex.y = kRun.m_fLowHeight;
    }
}
