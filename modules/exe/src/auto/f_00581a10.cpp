// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the shadows of one directional light: makes the shadow map, darkens the part of the screen that the light
// reaches, draws the shadows on transparent and on opaque ground, and after the last light finishes the picture.

// src: GUESS (confidence: low)
struct D3DXMATRIX
{
    float m[4][4];
};
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* pOut, float x, float y, float z);
// src: SDK [0x0080e766]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pOut, float* pDeterminant, const D3DXMATRIX* pM);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);

// The six planes around what a matrix shows.
// src: GUESS (confidence: low)
struct Frustum_00581a10
{
    // src: GUESS (confidence: low) [0x0083a1e0]
    void Build(const D3DXMATRIX* pMatrix, bool bA);
    // src: GUESS (confidence: low) [0x0083a350]
    int Test(const void* pPoints, int iCount);
    float m_aaf[6][4];
};

// src: GUESS (confidence: low)
struct Color_00581a10
{
    __forceinline Color_00581a10(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_00581a10(const Color_00581a10& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: GUESS (confidence: low)
struct Vec4_00581a10
{
    float m_af[4];
};
// The constants of the technique, as far as they are set here.
// src: GUESS (confidence: low)
struct Constants_00581a10
{
    char m_ac000[0xe0];
    Vec4_00581a10 m_kDirection;   // +0x0e0
    char m_ac0f0[0x20];
    Vec4_00581a10 m_kDiffuse;     // +0x110
    char m_ac120[0x20];
    Vec4_00581a10 m_kAmbient;     // +0x140
    char m_ac150[0x20];
    Vec4_00581a10 m_kSpecular;    // +0x170
    char m_ac180[0x20];
    Vec4_00581a10 m_kPosition;    // +0x1a0
    char m_ac1b0[0x1b0];
    float m_fBias;                // +0x360
    char m_ac364[0xc];
    float m_fStrength;            // +0x370
};
// The values of all directional lights.
// src: GUESS (confidence: low)
struct Lights_00581a10
{
    char m_ac00[0x30];
    Vec4_00581a10* m_pkPosition;   // +0x30
    Vec4_00581a10* m_pkDirection;  // +0x34
    Vec4_00581a10* m_pkDiffuse;    // +0x38
    Vec4_00581a10* m_pkAmbient;    // +0x3c
    Vec4_00581a10* m_pkSpecular;   // +0x40
};

// src: GUESS (confidence: low)
class Queue_00581a10
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pTarget, void* pDepth, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_00581a10 kClear, float fDepth, unsigned char ucA,
                            unsigned char ucB, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class ConstantBuffer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x007e1290]
    Constants_00581a10* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_pad00[0xa];
    unsigned short m_usId;  // +0x0a
};
// src: GUESS (confidence: low)
class ConstantType_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_00581a10* Create(Queue_00581a10* pQueue);
};
// src: GUESS (confidence: low)
class Renderer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02c713f4]
extern ConstantType_00581a10* g_pConstants_00581a10;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00581a10* g_pRenderer_00581a10;

// "ShadowLight_Transparent" and "ShadowLight_Opaque"; the exe holds each text twice.
// src: EXE [0x0095d640]
extern const char g_szTransparent_0095d640[];
// src: EXE [0x0095d658]
extern const char g_szOpaque_0095d658[];
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iNoStencil_00581a10;
// Makes the matrix that shows the scene from a light.
// src: GUESS (confidence: low) [0x0057c790]
void MakeShadowMatrix_00581a10(const Vec4_00581a10* pkAmbient, const Vec4_00581a10* pkSpecular,
                               const Vec4_00581a10* pkDiffuse, const Vec4_00581a10* pkDirection, D3DXMATRIX* pOut);

// src: GUESS (confidence: low)
class Drawer_00581a10
{
public:
    // src: GUESS (confidence: low) [0x00581a10]
    void DrawDirectShadow(void* pTarget, void* pDepth, const D3DXMATRIX* pView, const void* pCorners, void* pSource,
                          const Lights_00581a10* pLights, int iLight, int iNumber, int iCount, float fBias, float fScale);
    // src: GUESS (confidence: low) [0x00580380]
    void DrawShadowMap(void* pSource, const D3DXMATRIX* pMatrix);
    // src: GUESS (confidence: low) [0x0057f760]
    void DrawDirectLight(void* pSource, const Lights_00581a10* pLights, int iLight, float fStrength);
    // src: GUESS (confidence: low) [0x0057c480]
    void DrawStencil(void* pTarget, void* pDepth, void* pMesh, const D3DXMATRIX* pMatrix);
    // src: GUESS (confidence: low) [0x0057c620]
    void DrawStencilInside(void* pTarget, void* pDepth, void* pMesh, const D3DXMATRIX* pMatrix);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawQuad(void* pSource, int iStates, int iFlags, int iA, int iB, int iC);
    // src: GUESS (confidence: low) [0x00580d20]
    void Render(void* pTarget, void* pDepth, void* pSource);
    // src: GUESS (confidence: low) [0x0057b810]
    void ClearAlpha(void* pTarget, void* pDepth);
    char m_pad00[0x14];
    Queue_00581a10* m_pQueue;     // +0x14
    char m_pad18[8];
    unsigned int m_uiPass;        // +0x20
    char m_pad24[0x94];
    unsigned int m_uiStateOpaque;       // +0xb8
    unsigned int m_uiStateTransparent;  // +0xbc
    char m_padc0[0x10];
    unsigned int m_uiKindOpaque;        // +0xd0
    unsigned int m_uiKindTransparent;   // +0xd4
    char m_padd8[0x5fd4 - 0xd8];
    int m_iSkinShadows;           // +0x5fd4
    char m_pad5fd8[0x58];
    int m_iBox;                   // +0x6030
};

void Drawer_00581a10::DrawDirectShadow(void* pTarget, void* pDepth, const D3DXMATRIX* pView, const void* pCorners,
                                       void* pSource, const Lights_00581a10* pLights, int iLight, int iNumber,
                                       int iCount, float fBias, float fScale)
{
    D3DXMATRIX kShadow;
    MakeShadowMatrix_00581a10(&pLights->m_pkAmbient[iLight], &pLights->m_pkSpecular[iLight], &pLights->m_pkDiffuse[iLight],
                              &pLights->m_pkDirection[iLight], &kShadow);
    const float fStrength = fScale / pLights->m_pkDiffuse[iLight].m_af[3];
    DrawShadowMap(pSource, &kShadow);
    if (m_iSkinShadows)
        DrawDirectLight(pSource, pLights, iLight, fStrength);
    const bool bLast = iNumber == iCount - 1;
    if (g_iNoStencil_00581a10 == 0)
    {
        Frustum_00581a10 kFrustum;
        kFrustum.Build(&kShadow, false);
        D3DXMATRIX kMove;
        D3DXMatrixTranslation(&kMove, 0.0f, 0.0f, 0.5f);
        D3DXMatrixInverse(&kShadow, 0, &kShadow);
        D3DXMATRIX kBox;
        D3DXMatrixMultiply(&kBox, &kMove, &kShadow);
        D3DXMATRIX kBoxView;
        D3DXMatrixMultiply(&kBoxView, &kBox, pView);
        if (kFrustum.Test(pCorners, 4))
            DrawStencil(pTarget, pDepth, &m_iBox, &kBoxView);
        else
            DrawStencilInside(pTarget, pDepth, &m_iBox, &kBoxView);
    }
    m_pQueue->BeginBatch(pTarget, pDepth, m_uiKindTransparent, m_uiStateTransparent, 0, g_szTransparent_0095d640, Color_00581a10(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0,
                         5, m_uiPass);
    {
        ConstantBuffer_00581a10* pBuffer = g_pConstants_00581a10->Create(m_pQueue);
        Constants_00581a10* pConstants = pBuffer->Map(0);
        pConstants->m_kDirection = pLights->m_pkDirection[iLight];
        pConstants->m_kDiffuse = pLights->m_pkDiffuse[iLight];
        pConstants->m_kPosition = pLights->m_pkPosition[iLight];
        pConstants->m_kAmbient = pLights->m_pkAmbient[iLight];
        pConstants->m_kSpecular = pLights->m_pkSpecular[iLight];
        pConstants->m_fBias = fBias;
        pConstants->m_fStrength = fStrength;
        pBuffer->Unmap(0);
        const unsigned short usId = pBuffer->m_usId;
        g_pRenderer_00581a10->ReleaseBuffer(usId);
        DrawQuad(pSource, 0x41, 0xf, 0, 1, 0);
        m_pQueue->Commit();
    }
    m_pQueue->BeginBatch(pTarget, pDepth, m_uiKindOpaque, m_uiStateOpaque, 0, g_szOpaque_0095d658, Color_00581a10(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0,
                         1, m_uiPass);
    {
        ConstantBuffer_00581a10* pBuffer = g_pConstants_00581a10->Create(m_pQueue);
        Constants_00581a10* pConstants = pBuffer->Map(0);
        pConstants->m_kDirection = pLights->m_pkDirection[iLight];
        pConstants->m_kDiffuse = pLights->m_pkDiffuse[iLight];
        pConstants->m_kPosition = pLights->m_pkPosition[iLight];
        pConstants->m_kAmbient = pLights->m_pkAmbient[iLight];
        pConstants->m_kSpecular = pLights->m_pkSpecular[iLight];
        pConstants->m_fBias = fBias;
        pConstants->m_fStrength = fStrength;
        pBuffer->Unmap(0);
        const unsigned short usId = pBuffer->m_usId;
        g_pRenderer_00581a10->ReleaseBuffer(usId);
        DrawQuad(pSource, 0x44, 0xf, 0, 1, 0);
        m_pQueue->Commit();
    }
    if (bLast)
        Render(pTarget, pDepth, pSource);
    else
        ClearAlpha(pTarget, pDepth);
}
