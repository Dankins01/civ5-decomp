// c5d-cflags: -/EHsc -/GL
// Copies the numbers of all running effects into this frame's commands, each with what the effects' system says of it:
// 32 to a command, more commands when they don't fit.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

#include "FrameAllocator_004c4620.h"
// src: GUESS (confidence: low) [0x01893980]
extern int g_kMessageHandlers_0059d010;
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    char m_ac000000[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct Pair_0059d010
{
    int m_iState;  // src: GUESS (confidence: low)
    int m_iId;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct States_0059d010
{
    // src: GUESS (confidence: low)
    __forceinline void Init()
    {
        m_iCount = 0;
        m_bMore = false;
    }
    Pair_0059d010 m_akPairs[32];  // src: GUESS (confidence: low)
    int m_iCount;                // +0x100, src: GUESS (confidence: low)
    bool m_bMore;                // +0x104, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec_005a1190
{
    // src: GUESS (confidence: low)
    __forceinline Vec_005a1190()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Vec_005a1190() { FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    __forceinline int* begin() { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline int* end() { return m_pData + m_uiCurrSize; }
    int* m_pData;                  // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
class System_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x005a3ad0]
    void CopyValuesTo_0059d010(Vec_005a1190* pOut);
    // src: GUESS (confidence: low) [0x0059f690]
    int Update_0059d010(int iId);
    int m_i00;
};
// src: GUESS (confidence: low)
__forceinline States_0059d010* NewStates_0059d010()
{
    return (States_0059d010*)reinterpret_cast<FrameAllocator_004c4620&>(g_traceRings_00668db0[g_kMessageHandlers_0059d010]).AllocText();
}
// src: GUESS (confidence: low)
class Poster_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x0059d010]
    void PostStates(int iUnused);
    int m_ai00[50];
    System_0059dc20* m_pkSystem;  // +0xc8, src: GUESS (confidence: low)
};

void Poster_0059dc20::PostStates(int)
{
    States_0059d010* pStates = NewStates_0059d010();
    pStates->Init();
    if (m_pkSystem)
    {
        Vec_005a1190 kIds;
        m_pkSystem->CopyValuesTo_0059d010(&kIds);
        for (int *pi = kIds.begin(), *piEnd = kIds.end(); pi != piEnd; ++pi)
        {
            if (pStates->m_iCount == 32)
            {
                States_0059d010* pNext = NewStates_0059d010();
                if (pNext == 0)
                    break;
                pStates->m_bMore = true;
                pStates = pNext;
                pStates->Init();
            }
            Pair_0059d010& kPair = pStates->m_akPairs[pStates->m_iCount];
            kPair.m_iState = m_pkSystem->Update_0059d010(*pi);
            kPair.m_iId = *pi;
            ++pStates->m_iCount;
        }
    }
}
