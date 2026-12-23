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
struct BatchVec4_005a1f60
{
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_005a1f60(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline BatchVec4_005a1f60(const BatchVec4_005a1f60& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_005a1f60
{
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pVB, void* pEffect, unsigned int uiFirst, unsigned int uiCount, void* pTexture, const char* szTechnique,
                            BatchVec4_005a1f60 vColor, float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);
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
struct Request_005a1f60
{
    char m_ac00[0xc];
    int m_iRequest;              // +0x0c, G
    char m_ac10[0x28];
    Request_005a1f60* m_pChild;  // +0x38, G
    int m_iMask;                 // +0x3c, G
};
// src: GUESS (confidence: low)
struct RequestRef_005a1f60
{
    __forceinline explicit RequestRef_005a1f60(Request_005a1f60* p) : m_p(p) {}
    Request_005a1f60* m_p;
};
// src: GUESS (confidence: low)
struct Slot_005a1f60
{
    Request_005a1f60* m_pRequest;  // src: GUESS (confidence: low)
    int m_ai04[8];
};
// src: GUESS (confidence: low)
struct State_005a1f60
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_005a1f60
{
public:
    // src: GUESS (confidence: low) [0x005a1f60]
    void Draw(DrawBatchQueue_005a1f60* pQueue, int iSet, void* pVB, void* pEffect, unsigned int uiFirst, unsigned int uiCount, int iPart,
        void* pTexture, bool bEnqueue, int iMask, const char* szTechnique);
    // src: GUESS (confidence: low) [0x0059f710]
    void QueueMatching(Request_005a1f60* pRequest, DrawBatchQueue_005a1f60* pQueue, int iMask);
    // src: GUESS (confidence: low)
    __forceinline void Queue(Request_005a1f60* pRequest, DrawBatchQueue_005a1f60* pQueue, int iMask)
    {
        int iOwnMask = pRequest->m_iMask;
        QueueMatching(pRequest->m_pChild, pQueue, iMask);
        if (iMask & iOwnMask)
            pQueue->Add(pRequest->m_iRequest, iMask);
    }
    // src: GUESS (confidence: low)
    __forceinline Request_005a1f60* GetRequest(unsigned int i, unsigned int j, int iPart) const
    {
        Request_005a1f60* pRequest = 0;
        if (iPart == 0)
            pRequest = m_aakSlots[i][j].m_pRequest;
        return pRequest;
    }
    // src: GUESS (confidence: low)
    __forceinline RequestRef_005a1f60 GetRef(unsigned int i, unsigned int j, int iPart) const
    {
        if (iPart != 0)
            return RequestRef_005a1f60(0);
        return RequestRef_005a1f60(m_aakSlots[i][j].m_pRequest);
    }
    // src: GUESS (confidence: low)
    __forceinline void GetRequest2(unsigned int i, unsigned int j, int iPart, Request_005a1f60*& rpRequest) const
    {
        if (iPart != 0)
            rpRequest = 0;
        else
            rpRequest = m_aakSlots[i][j].m_pRequest;
    }
    unsigned int m_uiPasses;            // src: GUESS (confidence: low)
    int m_ai04[7];
    Slot_005a1f60 m_aakSlots[16][2];    // +0x20, G
    State_005a1f60 m_aakStates[117][5][2];  // +0x4a0, G
    int m_ai2930[4];
    FJobSetImpl m_kJobs;                // +0x2940, G
};

void Drawer_005a1f60::Draw(DrawBatchQueue_005a1f60* pQueue, int iSet, void* pVB, void* pEffect, unsigned int uiFirst, unsigned int uiCount,
    int iPart, void* pTexture, bool bEnqueue, int iMask, const char* szTechnique)
{
    m_kJobs.Wait();
    for (unsigned int i = 0; i < m_uiPasses; ++i)
    {
        unsigned int j = 0;
        const State_005a1f60* pStates = m_aakStates[iSet][0];
        for (; j < 2; ++j, ++pStates)
        {
            if (iPart == 1)
                continue;
            Request_005a1f60* pRequest;
            if (iPart != 0)
                pRequest = 0;
            else
                pRequest = m_aakSlots[i][j].m_pRequest;
            switch (pRequest != 0)
            {
            case false:
                break;
            default:
                pQueue->BeginBatch(pVB, pEffect, uiFirst, uiCount, pTexture, szTechnique, BatchVec4_005a1f60(0.0f, 0.0f, 0.0f, 0.0f),
                                   1.0f, false, false, 0);
                const State_005a1f60* pState = pStates;
                for (int k = 0; k < 5; ++k, pState += 2)
                    pQueue->AddState(pState->m_iFirst, pState->m_iSecond);
                Queue(pRequest, pQueue, iMask);
                int iBatch = pQueue->Commit();
                if (bEnqueue)
                    pQueue->Enqueue(iBatch);
            }
        }
    }
}
