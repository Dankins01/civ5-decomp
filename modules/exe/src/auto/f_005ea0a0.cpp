// Queues the overlay's four textures with the constants they are drawn with, if the overlay is on.

// src: GUESS (confidence: low)
struct Matrix_005ea0a0
{
    float m_af[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct OverlayConstants_005ea0a0
{
    Matrix_005ea0a0 m_kProjection;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void Set(const Matrix_005ea0a0& kProjection, float fValue)
    {
        m_kProjection = kProjection;
        m_fValue = fValue;
    }
    float m_fValue;                 // +0x40, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Queue_005ea0a0
{
public:
    // src: GUESS (confidence: medium) [0x00832e00]
    void PushEntry(int iA, int iB, short sC);
};

// src: GUESS (confidence: low)
class ConstantBuffer_005ea0a0
{
public:
    // src: GUESS (confidence: low) [0x007e1310]
    OverlayConstants_005ea0a0* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_pad00[0xa];
    unsigned short m_usId;  // +0x0a, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ConstantType_005ea0a0
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_005ea0a0* Create(Queue_005ea0a0* pQueue);
};

// src: GUESS (confidence: low)
class Renderer_005ea0a0
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};

// src: GUESS (confidence: low)
struct Technique_005ea0a0
{
    int m_0;
    int m_iHandle;  // +0x04, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x02c71358]
extern ConstantType_005ea0a0* g_pConstants_005ea0a0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005ea0a0* g_pRenderer_005ea0a0;
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_005ea0a0 g_akProjections_005ea0a0[];
// src: GUESS (confidence: low) [0x01891d04]
extern bool g_bShowA_01891d04;
// src: GUESS (confidence: low) [0x01891d05]
extern bool g_bShowB_01891d05;
// src: GUESS (confidence: low) [0x01891d20]
extern float g_fValue_01891d20;
// src: GUESS (confidence: low) [0x01891d24]
extern Technique_005ea0a0* g_pTechnique_01891d24;
// src: GUESS (confidence: low) [0x01891d40]
extern int g_aiTextures_01891d40[4];

// src: GUESS (confidence: low) [0x005ea0a0]
void __stdcall QueueOverlay_005ea0a0(Queue_005ea0a0* pQueue, int iView)
{
    if (g_bShowB_01891d05 || g_bShowA_01891d04)
    {
        ConstantBuffer_005ea0a0* pBuffer = g_pConstants_005ea0a0->Create(pQueue);
        OverlayConstants_005ea0a0* pConstants = pBuffer->Map(0);
        pConstants->Set(g_akProjections_005ea0a0[iView], g_fValue_01891d20);
        pBuffer->Unmap(0);
        int* p = g_aiTextures_01891d40 + 4;
        do
        {
            int iTexture = *--p;
            if (iTexture)
                pQueue->PushEntry(iTexture, g_pTechnique_01891d24->m_iHandle, 0);
        } while (p != g_aiTextures_01891d40);
        g_pRenderer_005ea0a0->ReleaseBuffer(pBuffer->m_usId);
    }
}
