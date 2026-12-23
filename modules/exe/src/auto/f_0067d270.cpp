// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Makes the two buffers of a square that covers everything, if they are not there yet.
// src: GUESS (confidence: low)
struct Vector2_0067d270
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_0067d270(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vector3_0067d270
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0067d270(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Vertex_0067d270
{
    Vector3_0067d270 m_kPlace;
    Vector2_0067d270 m_kTexture;  // +0x0c
    Vector2_0067d270 m_kDetail;
    unsigned int m_uiColour;  // +0x1c
};
// src: GUESS (confidence: low)
class Renderer_0067d270
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUsage, int iUnknown);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iFormat, int iIndices, int iUsage, int iUnknown);
    // src: GUESS (confidence: low) [0x00824d80]
    Vertex_0067d270* LockVertexBuffer(int iBuffer, int iUsage);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iUsage, int iBytes);
    // src: GUESS (confidence: low) [0x00824f20]
    int* LockIndexBuffer(int iBuffer, int iUsage);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iUsage, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0067d270* g_pkRenderer_0067d270;
// src: GUESS (confidence: low)
class Screen_0067d270
{
public:
    // src: GUESS (confidence: low) [0x0067d270]
    void CreateBuffers();

    int m_ai00[8];
    int m_iVertices;  // +0x20
    int m_iIndices;   // +0x24
    char m_ac28[0x6c0];
    int m_iUsage;     // +0x6e8
};

void Screen_0067d270::CreateBuffers()
{
    if (m_iIndices)
        return;
    m_iVertices = g_pkRenderer_0067d270->CreateVertexBuffer(10, 4, m_iUsage, 0);
    m_iIndices = g_pkRenderer_0067d270->CreateIndexBuffer(1, 6, m_iUsage, 0);
    Vertex_0067d270* pkVertices = g_pkRenderer_0067d270->LockVertexBuffer(m_iVertices, m_iUsage);
    pkVertices[0].m_kPlace.m_fX = 1.0f;
    pkVertices[0].m_kPlace.m_fY = 1.0f;
    pkVertices[0].m_kPlace.m_fZ = 0.0f;
    pkVertices[1].m_kPlace.m_fX = 0.0f;
    pkVertices[1].m_kPlace.m_fY = 1.0f;
    pkVertices[1].m_kPlace.m_fZ = 0.0f;
    pkVertices[2].m_kPlace.m_fX = 1.0f;
    pkVertices[2].m_kPlace.m_fY = 0.0f;
    pkVertices[2].m_kPlace.m_fZ = 0.0f;
    pkVertices[3].m_kPlace.m_fX = 0.0f;
    pkVertices[3].m_kPlace.m_fY = 0.0f;
    pkVertices[3].m_kPlace.m_fZ = 0.0f;
    pkVertices[0].m_kTexture.m_fX = 1.0f;
    pkVertices[0].m_kTexture.m_fY = 1.0f;
    pkVertices[1].m_kTexture.m_fX = 0.0f;
    pkVertices[1].m_kTexture.m_fY = 1.0f;
    pkVertices[2].m_kTexture.m_fX = 1.0f;
    pkVertices[2].m_kTexture.m_fY = 0.0f;
    pkVertices[3].m_kTexture.m_fX = 0.0f;
    pkVertices[3].m_kTexture.m_fY = 0.0f;
    pkVertices[0].m_kDetail.m_fX = 1.0f;
    pkVertices[0].m_kDetail.m_fY = 1.0f;
    pkVertices[1].m_kDetail.m_fX = 0.0f;
    pkVertices[1].m_kDetail.m_fY = 1.0f;
    pkVertices[2].m_kDetail.m_fX = 1.0f;
    pkVertices[2].m_kDetail.m_fY = 0.0f;
    pkVertices[3].m_kDetail.m_fX = 0.0f;
    pkVertices[3].m_kDetail.m_fY = 0.0f;
    for (int i = 0; i < 4; ++i)
        pkVertices[i].m_uiColour = 0xffffffff;
    g_pkRenderer_0067d270->UnlockVertexBuffer(m_iVertices, m_iUsage, 0);
    int* piIndices = g_pkRenderer_0067d270->LockIndexBuffer(m_iIndices, m_iUsage);
    piIndices[0] = 2;
    piIndices[1] = 1;
    piIndices[2] = 0;
    piIndices[3] = 3;
    piIndices[4] = 1;
    piIndices[5] = 2;
    g_pkRenderer_0067d270->UnlockIndexBuffer(m_iIndices, m_iUsage, 0);
}
