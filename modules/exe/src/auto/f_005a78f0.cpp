// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Called when a mesh's vertices were put in the drawer's buffer. For the format with blend weights, scales each
// vertex's three weights so that they add up to 255.
#include <math.h>

// src: GUESS (confidence: low)
struct Mesh_005a7e80;
// src: GUESS (confidence: low)
struct Vertex_005a78f0
{
    char m_pad00[12];
    unsigned char m_aucWeights[4];  // src: GUESS (confidence: low)
    char m_pad10[24];
};
// What was put in the buffer.
// src: GUESS (confidence: low)
struct Added_005a7e80
{
    int m_iBuffer;           // src: GUESS (confidence: low)
    int m_iFormat;           // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_i0c;
    int m_i10;
    Mesh_005a7e80* m_pMesh;  // src: GUESS (confidence: low)
    void* m_pData;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005a7e80
{
public:
    // src: GUESS (confidence: low) [0x005a78f0]
    void OnAdded(Added_005a7e80* pAdded);
};
// src: GUESS (confidence: low)
__forceinline float Round_005a78f0(float f)
{
    return f >= 0.0f ? (float)floor(f + 0.5f) : (float)ceil(f - 0.5f);
}

void Buffer_005a7e80::OnAdded(Added_005a7e80* pAdded)
{
    if (pAdded->m_iFormat == 3)
    {
        Vertex_005a78f0* pVertices = static_cast<Vertex_005a78f0*>(pAdded->m_pData);
        for (unsigned int i = 0; i < pAdded->m_uiCount; ++i)
        {
            Vertex_005a78f0& kVertex = pVertices[i];
            float f0 = kVertex.m_aucWeights[0];
            float f1 = kVertex.m_aucWeights[1];
            float f2 = kVertex.m_aucWeights[2];
            float fSum = f0 + f1 + f2;
            if (fSum > 0.0f)
            {
                float fScale = 255.0f / fSum;
                f0 = Round_005a78f0(f0 * fScale);
                f1 = Round_005a78f0(f1 * fScale);
                f2 = 255.0f - (f0 + f1);
                kVertex.m_aucWeights[0] = (unsigned char)f0;
                kVertex.m_aucWeights[1] = (unsigned char)f1;
                kVertex.m_aucWeights[2] = (unsigned char)f2;
                kVertex.m_aucWeights[3] = 0;
            }
        }
    }
}
