// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Draws the step of the depth of field blur that works out its width, as one batch.

// src: GUESS (confidence: low)
struct Color_00580ae0
{
    // src: GUESS (confidence: low)
    __forceinline Color_00580ae0(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Color_00580ae0(const Color_00580ae0& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BatchQueue_00580ae0
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pTarget, void* pDepth, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_00580ae0 kClear, float fDepth, unsigned char ucStencil,
                            unsigned char ucMask, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class BlurDrawer_00580ae0
{
public:
    // src: GUESS (confidence: low) [0x00580ae0]
    void DrawBlurWidth(void* pSource, void* pDepth, void* pTarget);
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawQuad(void* pSource, int iStates, int iFlags, int iA, int iB, int iC);
    char m_pad00[0x14];
    BatchQueue_00580ae0* m_pQueue;  // +0x14, src: GUESS (confidence: low)
    char m_pad18[8];
    unsigned int m_uiPass;          // +0x20, src: GUESS (confidence: low)
};

void BlurDrawer_00580ae0::DrawBlurWidth(void* pSource, void* pDepth, void* pTarget)
{
    m_pQueue->BeginBatch(pTarget, pDepth, 2, 4, 0, "DOFBlurWidth", Color_00580ae0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0,
                         m_uiPass);
    DrawQuad(pSource, 0x1000, 0x16, 0, 0, 0);
    m_pQueue->Commit();
}
