// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Draws the river map for the graphics debug menu: one batch with the rivers' own technique and no transformation.

// src: SDK
struct D3DXMATRIX
{
    float m[4][4];
};
// src: SDK
__forceinline D3DXMATRIX* D3DXMatrixIdentity(D3DXMATRIX* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] = pOut->m[2][0] =
        pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
struct Color_005e43e0
{
    __forceinline Color_005e43e0(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_005e43e0(const Color_005e43e0& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};

// src: GUESS (confidence: low)
class Queue_005e43e0
{
public:
    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiKind, unsigned int uiState, void* pTexture,
                            const char* szTechnique, Color_005e43e0 kClear, float fDepth, bool bA, bool bB,
                            unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iA, int iB, short sC);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
class ConstantBuffer_005e43e0
{
public:
    // src: GUESS (confidence: low) [0x007e1470]
    D3DXMATRIX* Map(Queue_005e43e0* pQueue);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unmap();
};
// src: GUESS (confidence: low)
struct Technique_005e43e0
{
    int m_i00;
    int m_iHandle;  // +0x04
    char m_ac08[0xc];
    ConstantBuffer_005e43e0* m_pConstants;  // +0x14
};
// src: GUESS (confidence: low) [0x00c16518]
extern int g_iAntiAliasing_005e43e0;

// src: GUESS (confidence: low)
class RiverMap_005e43e0
{
public:
    // src: GUESS (confidence: low) [0x005e43e0]
    void Draw(void* pTarget);

    char m_ac00[0x10];
    Queue_005e43e0* m_pQueue;          // +0x10
    Technique_005e43e0* m_pTechnique;  // +0x14
    int m_iGeometry;                     // +0x18
    char m_ac1c[0x10];
    bool m_bReady;                       // +0x2c
};

void RiverMap_005e43e0::Draw(void* pTarget)
{
    if (!m_bReady)
        return;

    m_pQueue->Reset();
    D3DXMATRIX kIdentity;
    D3DXMatrixIdentity(&kIdentity);
    *m_pTechnique->m_pConstants->Map(m_pQueue) = kIdentity;
    m_pTechnique->m_pConstants->Unmap();

    short sPass = (g_iAntiAliasing_005e43e0 >= 1 && g_iAntiAliasing_005e43e0 <= 2) ? 4 : 1;
    unsigned int uiBatch = m_pQueue->BeginBatch(pTarget, 8, 4, 0, "River Visualization",
                                                Color_005e43e0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
    m_pQueue->PushEntry(m_iGeometry, m_pTechnique->m_iHandle, sPass);
    m_pQueue->Commit();
    m_pQueue->Enqueue(uiBatch);
}
