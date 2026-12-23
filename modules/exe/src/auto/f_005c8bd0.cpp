// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Queues what a light's one or two halves draw into three parts each of the shadow textures, for every pass.

// src: COMMUNITY
class FJobSetImpl
{
public:
    // src: COMMUNITY [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_008337a0(const BatchVec4_008337a0& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect, void* pTechnique,
                            BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);
    // src: GUESS (confidence: low) [0x00832fa0]
    void AddState(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x00832f10]
    void Add(int iRequest, int iMask);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
struct Request_005c8bd0
{
    char m_ac00[0xc];
    int m_iRequest;              // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x28];
    Request_005c8bd0* m_pChild;  // +0x38, src: GUESS (confidence: low)
    int m_iMask;                 // +0x3c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_005c8bd0
{
    Request_005c8bd0* m_pRequest;  // src: GUESS (confidence: low)
    int m_ai04[3];
};
// src: GUESS (confidence: low)
struct State_005c8bd0
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_005c8bd0
{
public:
    // src: GUESS (confidence: low) [0x005c8bd0]
    void Draw(int iSet, void* pVB, unsigned int uiFirst, unsigned int uiCount, int iSkip, void* pEffect, int iMask, void* pTechnique);
    // src: GUESS (confidence: low) [0x005c7ce0]
    void QueueMatching(Request_005c8bd0* pRequest, int iMask);
    // src: GUESS (confidence: low)
    __forceinline void Queue(Request_005c8bd0* pRequest, int iMask)
    {
        int iOwnMask = pRequest->m_iMask;
        QueueMatching(pRequest->m_pChild, iMask);
        if (iMask & iOwnMask)
            m_pQueue->Add(pRequest->m_iRequest, iMask);
    }
    unsigned int m_uiPasses;            // src: GUESS (confidence: low)
    int m_ai04[2];
    DrawBatchQueue_008337a0* m_pQueue;  // +0x0c, src: GUESS (confidence: low)
    int m_ai10[4];
    Slot_005c8bd0 m_aakSlots[16][2];    // +0x20, src: GUESS (confidence: low)
    State_005c8bd0 m_aaakStates[195][3][2];  // +0x220, src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;                // +0x26b0, src: GUESS (confidence: low)
};

void Drawer_005c8bd0::Draw(int iSet, void* pVB, unsigned int uiFirst, unsigned int uiCount, int iSkip, void* pEffect, int iMask, void* pTechnique)
{
    m_kJobs.Wait();
    for (unsigned int i = 0; i < m_uiPasses; ++i)
    {
        for (unsigned int j = 0; j < 2; ++j)
        {
            const State_005c8bd0* pState = &m_aaakStates[iSet][0][j];
            if (iSkip == 0)
            {
                Request_005c8bd0* pRequest = m_aakSlots[i][j].m_pRequest;
                if (pRequest != 0)
                {
                    m_pQueue->BeginBatch(pVB, uiFirst, uiCount, pEffect, pTechnique, BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f,
                                         false, false, 0);
                    for (int k = 0; k < 3; ++k)
                        m_pQueue->AddState(pState[k * 2].m_iFirst, pState[k * 2].m_iSecond);
                    Queue(pRequest, iMask);
                    m_pQueue->Enqueue(m_pQueue->Commit());
                }
            }
        }
    }
}
