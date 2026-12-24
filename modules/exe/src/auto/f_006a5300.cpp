// c5d-cflags: -/EHsc -/GL
// Makes what every grid of the interface is drawn with: nine squares, their indices and the shader.

// src: GUESS (confidence: low)
struct Vec3_006a5300
{
    Vec3_006a5300(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    float x, y, z;
};
// src: GUESS (confidence: low)
struct Vec2_006a5300
{
    Vec2_006a5300(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY) { x = fX; y = fY; }
    float x, y;
};
// src: GUESS (confidence: low)
struct Vertex_006a5300
{
    Vec3_006a5300 m_kPos;
    Vec2_006a5300 m_kUV;               // +0x0c
    unsigned int m_uiColor;            // +0x14
    unsigned char m_ucPart;
    unsigned char m_ucSecond;
    unsigned char m_ucFirst;
    unsigned char m_uc1b;
};
// src: GUESS (confidence: low)
struct Matrix_006a5300
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
class Constants_006a5300
{
public:
    // src: GUESS (confidence: low) [0x007e1430]
    Matrix_006a5300* Lock(int iFlags);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unlock(int iFlags);
};
// src: GUESS (confidence: low)
class Shader_006a5300
{
public:
    // src: GUESS (confidence: low) [0x007e4a90]
    Shader_006a5300();
    // src: GUESS (confidence: low) [0x0045e0a0]
    static void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);
    int m_ai00[4];
    Constants_006a5300* m_pkConstants;    // +0x10
    int m_ai14[7];
};
// src: GUESS (confidence: low)
class Renderer_006a5300
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iCount, int iFlags, int iUnknown);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iUsage, unsigned int uiCount, int iFlags, int iUnknown);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iFlags, int iBytes);
    // src: GUESS (confidence: low) [0x00824f20]
    unsigned int* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iFlags, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_006a5300* g_pRenderer_006a5300;
// src: GUESS (confidence: low)
struct Manager_006a5300
{
    char m_ac000[0x5f4];
    Matrix_006a5300 m_kProjection;     // +0x5f4
    char m_ac634[0xb4];
    int m_iBufferFlags;                // +0x6e8
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_006a5300* g_pUI_006a5300;
// src: GUESS (confidence: low) [0x02c5e040]
extern Shader_006a5300* g_pkGridShader_02c5e040;
// src: GUESS (confidence: low) [0x02c5e044]
extern int g_iGridVertices_02c5e044;
// src: GUESS (confidence: low) [0x02c5e048]
extern int g_iGridIndices_02c5e048;

// src: GUESS (confidence: low)
static __forceinline void SetTriangle_006a5300(unsigned int* puiIndex, unsigned int uiAt, unsigned int uiA, unsigned int uiB, unsigned int uiC)
{
    puiIndex[uiAt++] = uiA;
    puiIndex[uiAt++] = uiB;
    puiIndex[uiAt] = uiC;
}

// src: GUESS (confidence: low) [0x00006a5300]
void MakeGridBuffers_006a5300()
{
    if (g_iGridIndices_02c5e048 != 0 || g_iGridVertices_02c5e044 != 0)
        return;

    g_iGridVertices_02c5e044 = g_pRenderer_006a5300->CreateVertexBuffer(11, 36, g_pUI_006a5300->m_iBufferFlags, 0);
    g_iGridIndices_02c5e048 = g_pRenderer_006a5300->CreateIndexBuffer(1, 54, g_pUI_006a5300->m_iBufferFlags, 0);

    Vertex_006a5300* pkVertex = (Vertex_006a5300*)g_pRenderer_006a5300->LockVertexBuffer(g_iGridVertices_02c5e044, g_pUI_006a5300->m_iBufferFlags);
    for (unsigned int uiPart = 0; uiPart < 9; ++uiPart)
    {
        pkVertex[uiPart * 4 + 0].m_kPos.Set(1.0f, 1.0f, 0.0f);
        pkVertex[uiPart * 4 + 1].m_kPos.Set(0.0f, 1.0f, 0.0f);
        pkVertex[uiPart * 4 + 2].m_kPos.Set(1.0f, 0.0f, 0.0f);
        pkVertex[uiPart * 4 + 3].m_kPos.Set(0.0f, 0.0f, 0.0f);
        pkVertex[uiPart * 4 + 0].m_kUV.Set(1.0f, 1.0f);
        pkVertex[uiPart * 4 + 1].m_kUV.Set(0.0f, 1.0f);
        pkVertex[uiPart * 4 + 2].m_kUV.Set(1.0f, 0.0f);
        pkVertex[uiPart * 4 + 3].m_kUV.Set(0.0f, 0.0f);
        pkVertex[uiPart * 4 + 0].m_uiColor = 0xffffffff;
        pkVertex[uiPart * 4 + 1].m_uiColor = 0xffffffff;
        pkVertex[uiPart * 4 + 2].m_uiColor = 0xffffffff;
        pkVertex[uiPart * 4 + 3].m_uiColor = 0xffffffff;
        pkVertex[uiPart * 4 + 0].m_ucPart = (unsigned char)uiPart;
        pkVertex[uiPart * 4 + 1].m_ucPart = (unsigned char)uiPart;
        pkVertex[uiPart * 4 + 2].m_ucPart = (unsigned char)uiPart;
        pkVertex[uiPart * 4 + 3].m_ucPart = (unsigned char)uiPart;
        if (uiPart == 1 || uiPart == 3 || uiPart == 0 || uiPart == 4 || uiPart == 2)
        {
            pkVertex[uiPart * 4 + 0].m_ucSecond = 0;
            pkVertex[uiPart * 4 + 1].m_ucSecond = 0;
            pkVertex[uiPart * 4 + 2].m_ucSecond = 0;
            pkVertex[uiPart * 4 + 3].m_ucSecond = 0;
            pkVertex[uiPart * 4 + 0].m_ucFirst = 1;
            pkVertex[uiPart * 4 + 1].m_ucFirst = 1;
            pkVertex[uiPart * 4 + 2].m_ucFirst = 1;
            pkVertex[uiPart * 4 + 3].m_ucFirst = 1;
        }
        else
        {
            pkVertex[uiPart * 4 + 0].m_ucSecond = 1;
            pkVertex[uiPart * 4 + 1].m_ucSecond = 1;
            pkVertex[uiPart * 4 + 2].m_ucSecond = 1;
            pkVertex[uiPart * 4 + 3].m_ucSecond = 1;
            pkVertex[uiPart * 4 + 0].m_ucFirst = 0;
            pkVertex[uiPart * 4 + 1].m_ucFirst = 0;
            pkVertex[uiPart * 4 + 2].m_ucFirst = 0;
            pkVertex[uiPart * 4 + 3].m_ucFirst = 0;
        }
    }
    g_pRenderer_006a5300->UnlockVertexBuffer(g_iGridVertices_02c5e044, g_pUI_006a5300->m_iBufferFlags, 0);

    unsigned int* puiIndex = g_pRenderer_006a5300->LockIndexBuffer(g_iGridIndices_02c5e048, g_pUI_006a5300->m_iBufferFlags);
    SetTriangle_006a5300(puiIndex, 0, 2, 1, 0);
    SetTriangle_006a5300(puiIndex, 3, 3, 1, 2);
    SetTriangle_006a5300(puiIndex, 6, 6, 5, 4);
    SetTriangle_006a5300(puiIndex, 9, 7, 5, 6);
    SetTriangle_006a5300(puiIndex, 12, 10, 9, 8);
    SetTriangle_006a5300(puiIndex, 15, 11, 9, 10);
    SetTriangle_006a5300(puiIndex, 18, 14, 13, 12);
    SetTriangle_006a5300(puiIndex, 21, 15, 13, 14);
    SetTriangle_006a5300(puiIndex, 24, 18, 17, 16);
    SetTriangle_006a5300(puiIndex, 27, 19, 17, 18);
    SetTriangle_006a5300(puiIndex, 30, 22, 21, 20);
    SetTriangle_006a5300(puiIndex, 33, 23, 21, 22);
    SetTriangle_006a5300(puiIndex, 36, 26, 25, 24);
    SetTriangle_006a5300(puiIndex, 39, 27, 25, 26);
    SetTriangle_006a5300(puiIndex, 42, 30, 29, 28);
    SetTriangle_006a5300(puiIndex, 45, 31, 29, 30);
    SetTriangle_006a5300(puiIndex, 48, 34, 33, 32);
    SetTriangle_006a5300(puiIndex, 51, 35, 33, 34);
    g_pRenderer_006a5300->UnlockIndexBuffer(g_iGridIndices_02c5e048, g_pUI_006a5300->m_iBufferFlags, 0);

    g_pkGridShader_02c5e040 = new (1, ".\\App\\UI\\Primitives\\GridControl.cpp", 0x6d, 0x13, 5) Shader_006a5300;
    Matrix_006a5300* pkMatrix = g_pkGridShader_02c5e040->m_pkConstants->Lock(0);
    *pkMatrix = g_pUI_006a5300->m_kProjection;
    g_pkGridShader_02c5e040->m_pkConstants->Unlock(0);
}
