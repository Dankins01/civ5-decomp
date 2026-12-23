// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// src: GUESS (confidence: low)
struct Color_00580b50
{
    __forceinline Color_00580b50(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_00580b50(const Color_00580b50& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BatchQueue_00580b50
{
public:
    unsigned int BeginBatch(void* pTarget, void* pDepth, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_00580b50 kClear, float fDepth, unsigned char ucStencil,
                            unsigned char ucMask, unsigned int uiPass);
    int Commit();
};
// src: GUESS (confidence: low)
class BlurDrawer_00580b50
{
public:
    void DrawDistortion(void* pSource, int iArg, void* pDepth, void* pTarget);
    void DrawQuad(void* pSource, int iStates, int iFlags, int iA, int iB, int iC);
    char m_pad00[0x14];  // src: GUESS (confidence: low)
    BatchQueue_00580b50* m_pQueue;  // src: GUESS (confidence: low)
    char m_pad18[8];  // src: GUESS (confidence: low)
    unsigned int m_uiPass;  // src: GUESS (confidence: low)
};
void BlurDrawer_00580b50::DrawDistortion(void* pSource, int iArg, void* pDepth, void* pTarget)
{
    m_pQueue->BeginBatch(pTarget, pDepth, 0, 7, 0, "Distortion", Color_00580b50(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 0,
                         m_uiPass);
    DrawQuad(pSource, 0x2000, 0x17, 0, 0, iArg);
    m_pQueue->Commit();
}
