// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Draws the skin shadows of one spot light as a batch: queues the light's constants, then draws the
// source twice.

// src: GUESS (confidence: low)
struct Color_0057f900
{
    __forceinline Color_0057f900(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_0057f900(const Color_0057f900& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: GUESS (confidence: low)
struct Vec4_0057f900
{
    float m_af[4];
};
// The constants of the technique, as far as they are set here.
// src: GUESS (confidence: low)
struct Constants_0057f900
{
    char m_ac000[0x1d0];
    Vec4_0057f900 m_kPosition;    // +0x1d0
    char m_ac1e0[0x30];
    Vec4_0057f900 m_kDirection;   // +0x210
    char m_ac220[0x30];
    Vec4_0057f900 m_kFalloff;     // +0x250
    char m_ac260[0x30];
    Vec4_0057f900 m_kCone;        // +0x290
    char m_ac2a0[0x30];
    Vec4_0057f900 m_kDiffuse;     // +0x2d0
    char m_ac2e0[0x30];
    Vec4_0057f900 m_kAmbient;     // +0x310
    char m_ac320[0x50];
    float m_fStrength;            // +0x370
};
// The values of all spot lights.
// src: GUESS (confidence: low)
struct Lights_0057f900
{
    char m_ac00[0x4c];
    Vec4_0057f900* m_pkPosition;   // +0x4c
    Vec4_0057f900* m_pkDirection;  // +0x50
    Vec4_0057f900* m_pkAmbient;    // +0x54
    Vec4_0057f900* m_pkDiffuse;    // +0x58
    Vec4_0057f900* m_pkFalloff;    // +0x5c
    Vec4_0057f900* m_pkCone;       // +0x60
};

// src: GUESS (confidence: low)
class Queue_0057f900
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_0057f900 kClear, float fDepth, bool bA, bool bB,
                            unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class ConstantBuffer_0057f900
{
public:
    // src: GUESS (confidence: low) [0x007e1290]
    Constants_0057f900* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_pad00[0xa];
    unsigned short m_usId;  // +0x0a
};
// src: GUESS (confidence: low)
class ConstantType_0057f900
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_0057f900* Create(Queue_0057f900* pQueue);
};
// src: GUESS (confidence: low)
class Renderer_0057f900
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02c713f4]
extern ConstantType_0057f900* g_pConstants_0057f900;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057f900* g_pRenderer_0057f900;

// src: GUESS (confidence: low)
class Drawer_0057f900
{
public:
    // src: GUESS (confidence: low) [0x0057f900]
    void DrawSpotLight(void* pSource, const Lights_0057f900* pLights, int iLight, float fStrength);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawQuad(void* pSource, int iStates, int iFlags, int iA, int iB, int iC);
    char m_pad00[0x14];
    Queue_0057f900* m_pQueue;  // +0x14
    char m_pad18[0x3c];
    void* m_pTarget;           // +0x54
    char m_pad58[0x5f70];
    unsigned int m_uiPass;     // +0x5fc8
};

void Drawer_0057f900::DrawSpotLight(void* pSource, const Lights_0057f900* pLights, int iLight, float fStrength)
{
    m_pQueue->BeginBatch(m_pTarget, 4, 9, 0, "SkinShadowSpotLight", Color_0057f900(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false,
                         false, m_uiPass);
    ConstantBuffer_0057f900* pBuffer = g_pConstants_0057f900->Create(m_pQueue);
    Constants_0057f900* pConstants = pBuffer->Map(0);
    pConstants->m_kDirection = pLights->m_pkDirection[iLight];
    pConstants->m_kFalloff = pLights->m_pkFalloff[iLight];
    pConstants->m_kCone = pLights->m_pkCone[iLight];
    pConstants->m_kDiffuse = pLights->m_pkDiffuse[iLight];
    pConstants->m_kPosition = pLights->m_pkPosition[iLight];
    pConstants->m_kAmbient = pLights->m_pkAmbient[iLight];
    pConstants->m_fStrength = fStrength;
    pBuffer->Unmap(0);
    g_pRenderer_0057f900->ReleaseBuffer(pBuffer->m_usId);
    DrawQuad(pSource, 2, 5, 0, 0, 0);
    DrawQuad(pSource, 0x10, 5, 0, 0, 0);
    m_pQueue->Commit();
}
