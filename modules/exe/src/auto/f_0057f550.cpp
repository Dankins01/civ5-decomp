// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the skin shadows of one point light as a batch: queues the light's constants, then draws the source twice.
// With a direction for the light, more of the source is drawn.
#include <algorithm>

// src: GUESS (confidence: low)
struct Color_0057f550
{
    __forceinline Color_0057f550(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_0057f550(const Color_0057f550& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: GUESS (confidence: low)
struct Vec4_0057f550
{
    float m_af[4];
};
// The constants of the technique, as far as they are set here.
// src: GUESS (confidence: low)
struct Constants_0057f550
{
    Vec4_0057f550 m_kPosition;    // +0x000
    char m_ac010[0x30];
    Vec4_0057f550 m_kRange;       // +0x040
    char m_ac050[0x30];
    Vec4_0057f550 m_kColor;       // +0x080
    char m_ac090[0x30];
    float m_fInner;               // +0x0c0
    float m_fFalloff;             // +0x0c4
    char m_ac0c8[8];
    Vec4_0057f550 m_kDirection;   // +0x0d0
    char m_ac0e0[0x290];
    float m_fStrength;            // +0x370
};
// The values of all point lights.
// src: GUESS (confidence: low)
struct Lights_0057f550
{
    char m_ac00[0x18];
    Vec4_0057f550* m_pkPosition;  // +0x18
    Vec4_0057f550* m_pkColor;     // +0x1c
    Vec4_0057f550* m_pkRange;     // +0x20
};

// src: GUESS (confidence: low)
class Queue_0057f550
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_0057f550 kClear, float fDepth, bool bA, bool bB,
                            unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class ConstantBuffer_0057f550
{
public:
    // src: GUESS (confidence: low) [0x007e1290]
    Constants_0057f550* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_pad00[0xa];
    unsigned short m_usId;  // +0x0a
};
// src: GUESS (confidence: low)
class ConstantType_0057f550
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_0057f550* Create(Queue_0057f550* pQueue);
};
// src: GUESS (confidence: low)
class Renderer_0057f550
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02c713f4]
extern ConstantType_0057f550* g_pConstants_0057f550;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057f550* g_pRenderer_0057f550;

// src: GUESS (confidence: low)
struct Vec3_0057f550
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0057f550(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline float GetLengthSquared() const { return m_fX * m_fX + m_fY * m_fY + m_fZ * m_fZ; }
    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
class Drawer_0057f550
{
public:
    // src: GUESS (confidence: low) [0x0057f550]
    void DrawPointLight(void* pSource, const Lights_0057f550* pLights, int iLight, const Vec4_0057f550& kDirection,
                        float fStrength);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawQuad(void* pSource, int iStates, int iFlags, int iA, int iB, int iC);
    char m_pad00[0x14];
    Queue_0057f550* m_pQueue;  // +0x14
    char m_pad18[0x3c];
    void* m_pTarget;           // +0x54
    char m_pad58[0x5f70];
    unsigned int m_uiPass;     // +0x5fc8
};

void Drawer_0057f550::DrawPointLight(void* pSource, const Lights_0057f550* pLights, int iLight, const Vec4_0057f550& kDirection,
                        float fStrength)
{
    float fInner = std::max(1.0f, pLights->m_pkRange[iLight].m_af[0]);
    float fOuter = pLights->m_pkRange[iLight].m_af[3];
    int iFlags = 3;
    if (Vec3_0057f550(kDirection.m_af[0], kDirection.m_af[1], kDirection.m_af[2]).GetLengthSquared() > 0.0f)
        iFlags = 6;
    m_pQueue->BeginBatch(m_pTarget, 4, 9, 0, "SkinShadowPointLight", Color_0057f550(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false,
                         false, m_uiPass);
    ConstantBuffer_0057f550* pBuffer = g_pConstants_0057f550->Create(m_pQueue);
    Constants_0057f550* pConstants = pBuffer->Map(0);
    pConstants->m_kColor = pLights->m_pkColor[iLight];
    pConstants->m_kRange = pLights->m_pkRange[iLight];
    pConstants->m_kPosition = pLights->m_pkPosition[iLight];
    pConstants->m_fInner = fInner;
    pConstants->m_fFalloff = 1.0f / (fOuter - fInner);
    pConstants->m_kDirection = kDirection;
    pConstants->m_fStrength = fStrength;
    pBuffer->Unmap(0);
    g_pRenderer_0057f550->ReleaseBuffer(pBuffer->m_usId);
    DrawQuad(pSource, 2, iFlags, 0, 0, 0);
    DrawQuad(pSource, 0x10, iFlags, 0, 0, 0);
    m_pQueue->Commit();
}
