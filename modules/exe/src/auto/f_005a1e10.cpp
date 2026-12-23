// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Queues what a light's one or two halves draw with their five states, for every pass.

// src: COMMUNITY
class FJobSetImpl
{
public:
    // src: COMMUNITY [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: low)
struct BatchVec4_005a1e10
{
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_005a1e10(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_005a1e10(const BatchVec4_005a1e10& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_005a1e10
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect, void* pTechnique,
                            BatchVec4_005a1e10 vColor, float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);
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
struct Request_005a1e10
{
    char m_ac00[0xc];
    int m_iRequest;              // +0x0c, G
    char m_ac10[0x28];
    Request_005a1e10* m_pChild;  // +0x38, G
    int m_iMask;                 // +0x3c, G
};
// src: GUESS (confidence: low)
struct Slot_005a1e10
{
    Request_005a1e10* m_pRequest;  // src: GUESS (confidence: low)
    int m_ai04[8];
};
// src: GUESS (confidence: low)
struct State_005a1e10
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_005a1e10
{
public:
    // src: GUESS (confidence: low) [0x005a1e10]
    void Draw(int iSet, void* pVB, unsigned int uiFirst, unsigned int uiCount, int iPart, void* pEffect, int iMask, void* pTechnique);
    // src: GUESS (confidence: low) [0x005c7ce0]
    void QueueMatching(Request_005a1e10* pRequest, int iMask);
    // src: GUESS (confidence: low)
    __forceinline void Queue(Request_005a1e10* pRequest, int iMask)
    {
        int iOwnMask = pRequest->m_iMask;
        QueueMatching(pRequest->m_pChild, iMask);
        if (iMask & iOwnMask)
            m_pQueue->Add(pRequest->m_iRequest, iMask);
    }
    unsigned int m_uiPasses;            // src: GUESS (confidence: low)
    int m_ai04[2];
    DrawBatchQueue_005a1e10* m_pQueue;  // +0x0c, G
    int m_ai10[4];
    Slot_005a1e10 m_aakSlots[16][2];    // +0x20, G
    State_005a1e10 m_aakStates[117][5][2];  // +0x4a0, G
    int m_ai2930[4];
    FJobSetImpl m_kJobs;                // +0x2940, G
};

void Drawer_005a1e10::Draw(int iSet, void* pVB, unsigned int uiFirst, unsigned int uiCount, int iPart, void* pEffect, int iMask, void* pTechnique)
{
    m_kJobs.Wait();
    for (unsigned int i = 0; i < m_uiPasses; ++i)
    {
        unsigned int j = 0;
        const State_005a1e10* pStates = m_aakStates[iSet][0];
        for (; j < 2; ++j, ++pStates)
        {
            if (iPart == 1)
                continue;
            Request_005a1e10* pRequest;
            if (iPart != 0)
                pRequest = 0;
            else
                pRequest = m_aakSlots[i][j].m_pRequest;
            switch (pRequest != 0)
            {
            case false:
                break;
            default:
                m_pQueue->BeginBatch(pVB, uiFirst, uiCount, pEffect, pTechnique, BatchVec4_005a1e10(0.0f, 0.0f, 0.0f, 0.0f), 1.0f,
                                     false, false, 0);
                const State_005a1e10* pState = pStates;
                for (int k = 0; k < 5; ++k, pState += 2)
                    m_pQueue->AddState(pState->m_iFirst, pState->m_iSecond);
                Queue(pRequest, iMask);
                m_pQueue->Enqueue(m_pQueue->Commit());
            }
        }
    }
}
