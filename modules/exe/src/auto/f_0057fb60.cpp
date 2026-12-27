// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws one ring of the skin's subsurface blur: blurs across, blurs down, then adds the result to
// the picture in the ring's colour.

// src: GUESS (confidence: low)
struct Color_0057b810
{
    __forceinline Color_0057b810(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_0057b810(const Color_0057b810& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BatchQueue_0057b810
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pvTarget, void* pvDepth, unsigned int uiKind, unsigned int uiState, void* pvTexture,
                            const char* szTechnique, Color_0057b810 kClear, float fDepth, unsigned char ucStencil,
                            unsigned char ucMask, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(unsigned int uiRecord, int iValue, short sKind);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class ArrayHost_008cd420
{
public:
    // src: GUESS (confidence: low) [0x008334a0]
    void SetElementValue(int iValue);
};
// src: GUESS (confidence: low)
struct Step_0057fb60
{
    float m_fAcross;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    float m_fDown;  // src: GUESS (confidence: low)
    int m_ai14[7];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StepBuffer_0057fb60
{
public:
    // src: GUESS (confidence: low) [0x007e1420]
    Step_0057fb60* Map(BatchQueue_0057b810* pkQueue);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unmap();
};
// src: GUESS (confidence: low)
struct Mesh_0057fb60
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iShape;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    StepBuffer_0057fb60* m_pkSteps;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RingColor_0057fb60
{
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Constants_0057fb60
{
    RingColor_0057fb60 m_kColor;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantBuffer_0057b5d0
{
public:
    // src: GUESS (confidence: low) [0x007e12f0]
    Constants_0057fb60* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_ac00[10];  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0057b5d0;
// src: GUESS (confidence: low)
class ConstantType_0057b5d0
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_0057b5d0* Create(Queue_0057b5d0* pkQueue);
};
// src: GUESS (confidence: low)
class Renderer_004dc6e0
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low)
class Blur_0057f4d0
{
public:
    void Draw(int iPass);
private:
    friend class Painter_00580ca0;
    // src: GUESS (confidence: low) [0x0057f360]
    void DrawPass(int iPass, int iStage, int iMode, int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
struct Source_0057fb60
{
    char m_ac000[0x890];  // src: GUESS (confidence: low)
    bool m_bMasked;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c713d8]
extern ConstantType_0057b5d0* g_pkConstants_0057fb60;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004dc6e0* g_pRenderer_004dc6e0;

// src: GUESS (confidence: low)
class Painter_00580ca0
{
private:
    // src: GUESS (confidence: low) [0x0057fb60]
    void DrawRing(int iTarget, int iDepth, int iSource, float fWidth, const float* pfColor, unsigned int uiStops,
                  int iFirst);

    int m_ai00[5];  // src: GUESS (confidence: low)
    BatchQueue_0057b810* m_pkQueue;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    unsigned int m_uiPass;  // src: GUESS (confidence: low)
    int m_ai24[12];  // src: GUESS (confidence: low)
    void* m_pvSecond;  // src: GUESS (confidence: low)
    void* m_pvFirst;  // src: GUESS (confidence: low)
    void* m_pvStencil;  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    unsigned int m_uiAcross;  // src: GUESS (confidence: low)
    unsigned int m_uiDown;  // src: GUESS (confidence: low)
    int m_i6c;  // src: GUESS (confidence: low)
    Mesh_0057fb60* m_pkMesh;  // src: GUESS (confidence: low)
    int m_ai74[12];  // src: GUESS (confidence: low)
    unsigned int m_uiAdd;  // src: GUESS (confidence: low)
    int m_aia8[6];  // src: GUESS (confidence: low)
    unsigned int m_uiBlur;  // src: GUESS (confidence: low)
    int m_aic4[3];  // src: GUESS (confidence: low)
    unsigned int m_uiKind;  // src: GUESS (confidence: low)
    int m_aid4[6077];  // src: GUESS (confidence: low)
    unsigned int m_uiBlurPass;  // src: GUESS (confidence: low)
    int m_iMask;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_i5fd4;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void Painter_00580ca0::DrawRing(int iTarget, int iDepth, int iSource, float fWidth, const float* pfColor,
                                unsigned int uiStops, int iFirst)
{
    const unsigned char ucFirst = (unsigned char)iFirst;
    void* pvMask = (void*)(ucFirst ? 4 : 0);
    m_pkQueue->BeginBatch(m_pvFirst, m_pvStencil, 0, m_uiBlur, pvMask, "SkinBlurU",
                          Color_0057b810(0.0f, 0.0f, 0.0f, 0.0f),
                          0.0f, 0, 0, m_uiBlurPass);
    StepBuffer_0057fb60* pkSteps = m_pkMesh->m_pkSteps;
    Step_0057fb60* pkStep = pkSteps->Map(m_pkQueue);
    pkStep->m_fAcross = fWidth / ((float)m_uiSize * m_fScale);
    pkStep->m_fDown = fWidth / ((float)m_uiSize * m_fScale);
    pkStep->m_fScale = m_fScale;
    pkSteps->Unmap();
    m_pkQueue->Push(m_uiAcross, m_pkMesh->m_iShape, 0);
    m_pkQueue->Commit();

    m_pkQueue->BeginBatch(m_pvSecond, m_pvStencil, 0, m_uiBlur, pvMask, "SkinBlurV",
                          Color_0057b810(0.0f, 0.0f, 0.0f, 0.0f),
                          0.0f, 0, 0, m_uiBlurPass);
    pkSteps = m_pkMesh->m_pkSteps;
    pkStep = pkSteps->Map(m_pkQueue);
    pkStep->m_fAcross = fWidth / ((float)m_uiSize * m_fScale);
    pkStep->m_fDown = fWidth / ((float)m_uiSize * m_fScale);
    pkStep->m_fScale = m_fScale;
    pkSteps->Unmap();
    m_pkQueue->Push(m_uiDown, m_pkMesh->m_iShape, 1);
    m_pkQueue->Commit();

    m_pkQueue->BeginBatch((void*)iTarget, (void*)iDepth, m_uiKind, m_uiAdd, 0, "Subsurface",
                          Color_0057b810(1.0f, 1.0f, 1.0f, 1.0f), 0.0f, 0, 0, m_uiPass);
    if (ucFirst && ((const Source_0057fb60*)iSource)->m_bMasked)
        ((ArrayHost_008cd420*)m_pkQueue)->SetElementValue(m_iMask);
    ConstantBuffer_0057b5d0* pkBuffer = g_pkConstants_0057fb60->Create((Queue_0057b5d0*)m_pkQueue);
    Constants_0057fb60* pkConstants = pkBuffer->Map(0);
    pkConstants->m_kColor = *(const RingColor_0057fb60*)pfColor;
    pkConstants->m_fScale = m_fScale;
    pkBuffer->Unmap(0);
    g_pRenderer_004dc6e0->ReleaseBuffer(pkBuffer->m_usId);
    ((Blur_0057f4d0*)this)->DrawPass(iSource, 2, 18, 0, 0, 0);
    m_pkQueue->Commit();
}
