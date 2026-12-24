// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the two flat squares with the brush's picture that the terrain editor shows on the map.
#include <string.h>

// src: GUESS (confidence: low)
struct Vec3_006516a0
{
    Vec3_006516a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;
};
// src: GUESS (confidence: low)
struct Vec2_006516a0
{
    Vec2_006516a0(float fX, float fY) : x(fX), y(fY) {}
    float x, y;
};
// src: GUESS (confidence: low)
struct Normal_006516a0
{
    int x, y, z;
};
// src: GUESS (confidence: low)
struct Vertex_006516a0
{
    Vec3_006516a0 m_kPos;
    Normal_006516a0 m_kNormal;    // +0x0c
    unsigned int m_uiColor;       // +0x18
    unsigned int m_uiExtra;
    Vec2_006516a0 m_kUV;          // +0x20
};
// src: GUESS (confidence: low)
class Shader_006516a0
{
public:
    // src: GUESS (confidence: low) [0x007e51a0]
    Shader_006516a0();
    // src: GUESS (confidence: low) [0x0045e0a0]
    static void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Mesh_006516a0
{
    int m_i00;
    int m_iIndexBuffer;
    int m_iVertexBuffer;
    int m_iTriangles;             // +0x0c
    int m_ai10[2];
    unsigned short m_usTexture;   // +0x18
    char m_ac1a[0x32];
    unsigned short m_usState;     // +0x4c
    char m_ac4e[0x2e];
    bool m_bVisible;              // +0x7c
};
// src: GUESS (confidence: low)
class Renderer_006516a0
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iCount, int iUnknownA, int iUnknownB);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iUsage, unsigned int uiCount, int iUnknownA, int iUnknownB);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_006516a0** ppMesh, unsigned int* puiHandle, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x0082c5e0]
    unsigned short LoadTexture(const char* szFile);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iOffset, int iBytes);
    // src: GUESS (confidence: low) [0x00824f20]
    int* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_006516a0* g_pRenderer_006516a0;

// "assets\terrain\editor\Brush.dds", which the program has twice
// src: GUESS (confidence: low) [0x0096c154]
extern const char g_szBrush_0096c154[];
// src: GUESS (confidence: low) [0x0096c174]
extern const char g_szBrush_0096c174[];

// src: GUESS (confidence: low)
class Overlay_006516a0
{
public:
    // src: GUESS (confidence: low) [0x00006516a0]
    void Create(int iOwner);

    Shader_006516a0* m_pShader;
    unsigned int m_uiBrush;
    unsigned int m_uiSecondBrush;
    int m_iVertexBuffer;          // +0x0c
    int m_iIndexBuffer;
    int m_ai14[5];
    int m_iOwner;                 // +0x28
};

void Overlay_006516a0::Create(int iOwner)
{
    m_iOwner = iOwner;
    m_pShader = new (1, ".\\App\\Engine\\TerrainEditorOverlay.cpp", 0xe, 0x2a, 0) Shader_006516a0;
    m_iVertexBuffer = g_pRenderer_006516a0->CreateVertexBuffer(5, 4, 0, 0);
    m_iIndexBuffer = g_pRenderer_006516a0->CreateIndexBuffer(1, 6, 0, 0);

    Mesh_006516a0* pMesh;
    g_pRenderer_006516a0->CreateMesh(&pMesh, &m_uiBrush, 0x43);
    pMesh->m_iVertexBuffer = m_iVertexBuffer;
    pMesh->m_iIndexBuffer = m_iIndexBuffer;
    pMesh->m_iTriangles = 2;
    pMesh->m_usState = 5;
    pMesh->m_usTexture = g_pRenderer_006516a0->LoadTexture(g_szBrush_0096c154);
    pMesh->m_bVisible = true;

    g_pRenderer_006516a0->CreateMesh(&pMesh, &m_uiSecondBrush, 0x43);
    pMesh->m_iVertexBuffer = m_iVertexBuffer;
    pMesh->m_iIndexBuffer = m_iIndexBuffer;
    pMesh->m_iTriangles = 2;
    pMesh->m_usState = 5;
    pMesh->m_usTexture = g_pRenderer_006516a0->LoadTexture(g_szBrush_0096c174);
    pMesh->m_bVisible = true;

    Vertex_006516a0* pV = (Vertex_006516a0*)g_pRenderer_006516a0->LockVertexBuffer(m_iVertexBuffer, 0);
    memset(pV, 0, sizeof(*pV));
    pV[0].m_kPos = Vec3_006516a0(-0.5f, 0.5f, 0.0f);
    pV[1].m_kPos = Vec3_006516a0(0.5f, 0.5f, 0.0f);
    pV[2].m_kPos = Vec3_006516a0(0.5f, -0.5f, 0.0f);
    pV[3].m_kPos = Vec3_006516a0(-0.5f, -0.5f, 0.0f);
    pV[0].m_uiColor = 0xffffffff;
    pV[1].m_uiColor = 0xffffffff;
    pV[2].m_uiColor = 0xffffffff;
    pV[3].m_uiColor = 0xffffffff;
    pV[0].m_kUV = Vec2_006516a0(0.0f, 0.0f);
    pV[1].m_kUV = Vec2_006516a0(1.0f, 0.0f);
    pV[2].m_kUV = Vec2_006516a0(1.0f, 1.0f);
    pV[3].m_kUV = Vec2_006516a0(0.0f, 1.0f);
    g_pRenderer_006516a0->UnlockVertexBuffer(m_iVertexBuffer, 0, 0);

    int* pIndex = g_pRenderer_006516a0->LockIndexBuffer(m_iIndexBuffer, 0);
    pIndex[0] = 0;
    pIndex[1] = 1;
    pIndex[2] = 2;
    pIndex[3] = 0;
    pIndex[4] = 2;
    pIndex[5] = 3;
    g_pRenderer_006516a0->UnlockIndexBuffer(m_iIndexBuffer, 0, 0);
}
