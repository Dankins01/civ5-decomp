// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Queues what a light's one or two halves draw into their own part of the shadow texture, for every pass.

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
struct Request_004dd740
{
    char m_ac00[0xc];
    int m_iRequest;              // +0x0c, G
    char m_ac10[0x28];
    Request_004dd740* m_pChild;  // +0x38, G
    int m_iMask;                 // +0x3c, G
};
// src: GUESS (confidence: low)
struct Slot_004dd510
{
    Request_004dd740* m_pRequest;  // src: GUESS (confidence: low)
    int m_ai04[3];
};
// src: GUESS (confidence: low)
struct State_004dd510
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// The queueing function, under the name it already has.
// src: GUESS (confidence: low)
class Drawer_004dd740
{
public:
    // src: GUESS (confidence: low) [0x005c7ce0]
    void QueueMatching(Request_004dd740* pRequest, int iMask);
};

// src: GUESS (confidence: low)
class Pool_004de080
{
public:
    // src: GUESS (confidence: low) [0x004dd510]
    void Create(int iSet, int iVB, int iFirst, int iCount, int iSkip, int iEffect, int iMask, const char* szTechnique);
    // src: GUESS (confidence: low)
    __forceinline void Queue(Request_004dd740* pRequest, int iMask)
    {
        int iOwnMask = pRequest->m_iMask;
        reinterpret_cast<Drawer_004dd740*>(this)->QueueMatching(pRequest->m_pChild, iMask);
        if (iMask & iOwnMask)
            m_pQueue->Add(pRequest->m_iRequest, iMask);
    }
    unsigned int m_uiPasses;            // src: GUESS (confidence: low)
    int m_ai04[2];
    DrawBatchQueue_008337a0* m_pQueue;  // +0x0c, G
    int m_ai10[4];
    Slot_004dd510 m_aakSlots[16][2];    // +0x20, G
    State_004dd510 m_aakStates[4][2];   // +0x220, G
    // src: GUESS (confidence: low)
    char m_ac260[0x23f0];
    FJobSetImpl m_kJobs;                // +0x2650, G
};

void Pool_004de080::Create(int iSet, int iVB, int iFirst, int iCount, int iSkip, int iEffect, int iMask, const char* szTechnique)
{
    m_kJobs.Wait();
    const State_004dd510* pStates = m_aakStates[iSet];
    for (unsigned int i = 0; i < m_uiPasses; ++i)
    {
        const State_004dd510* pState = m_aakStates[iSet];
        for (unsigned int j = 0; j < 2; ++j, ++pState)
        {
            if (iSkip == 0)
            {
                Request_004dd740* pRequest = m_aakSlots[i][j].m_pRequest;
                if (pRequest != 0)
                {
                    m_pQueue->BeginBatch((void*)iVB, iFirst, iCount, (void*)iEffect, (void*)szTechnique, BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f,
                                         false, false, 0);
                    m_pQueue->AddState(pState->m_iFirst, pState->m_iSecond);
                    Queue(pRequest, iMask);
                    m_pQueue->Enqueue(m_pQueue->Commit());
                }
            }
        }
    }
}
