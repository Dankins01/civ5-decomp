// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Draws a light's shape into the stencil buffer as one batch.

// src: GUESS (confidence: low)
struct Color_0057c620
{
    // src: GUESS (confidence: low)
    __forceinline Color_0057c620(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Color_0057c620(const Color_0057c620& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BatchQueue_0057c620
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pTarget, void* pDepth, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_0057c620 kClear, float fDepth, unsigned char ucStencil,
                            unsigned char ucMask, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class LightDrawer_0057c620
{
public:
    // src: GUESS (confidence: low) [0x0057c620]
    void DrawStencil(void* pTarget, void* pDepth, int iLight, int iShape);
    // src: GUESS (confidence: low) [0x0057c410]
    void DrawShape(int iLight, int iShape, const Color_0057c620& kColor);
    char m_pad00[0x14];
    BatchQueue_0057c620* m_pQueue;  // +0x14, src: GUESS (confidence: low)
    char m_pad18[8];
    unsigned int m_uiPass;          // +0x20, src: GUESS (confidence: low)
    char m_pad24[0x88];
    unsigned int m_uiState;         // +0xac, src: GUESS (confidence: low)
};

void LightDrawer_0057c620::DrawStencil(void* pTarget, void* pDepth, int iLight, int iShape)
{
    m_pQueue->BeginBatch(pTarget, pDepth, 3, m_uiState, 0, "lightstencil_fast", Color_0057c620(0.0f, 0.0f, 0.0f, 0.0f),
                         1.0f, 0, 0xff, m_uiPass);
    DrawShape(iLight, iShape, Color_0057c620(1.0f, 1.0f, 1.0f, 1.0f));
    m_pQueue->Commit();
}
