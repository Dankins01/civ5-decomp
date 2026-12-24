// c5d-cflags: -/EHsc -/GL
// Gives a decal new information and writes to the trace that its handle changed.

// src: GUESS (confidence: low)
struct Trace_0064fe60
{
    __int64 m_llOld;   // src: GUESS (confidence: low)
    __int64 m_llId;    // +0x08, src: GUESS (confidence: low)
    __int64 m_llNew;   // +0x10, src: GUESS (confidence: low)
    __int64 m_llId2;   // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Trace_0064fec0
{
    int m_iId;    // src: GUESS (confidence: low)
    int m_i04;
    int m_iA;     // +0x08, src: GUESS (confidence: low)
    int m_iB;     // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0064fe60]
void* AllocTrace_0064fe60();
// src: GUESS (confidence: low) [0x0064fec0]
void* AllocTrace_0064fec0();
// src: GUESS (confidence: low)
struct Info_0064f2e0
{
    char m_ac00[0x40];
    __int64 m_llHandle;  // +0x40, src: GUESS (confidence: low)
    __int64 m_llId;      // +0x48, src: GUESS (confidence: low)
    char m_ac50[0x10];
    int m_iA;            // +0x60, src: GUESS (confidence: low)
    int m_iB;            // +0x64, src: GUESS (confidence: low)
    char m_ac68[0x30];
    int m_iState;        // +0x98, src: GUESS (confidence: low)
    bool m_bTraced;      // +0x9c, src: GUESS (confidence: low)
    int m_iId;           // +0xa0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Decal_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x0064f2e0]
    void SetInfo(const Info_0064f2e0& kInfo);
};

// src: GUESS (confidence: low) [0x0064ffa0]
void __stdcall UpdateDecal_0064ffa0(Decal_0064f2e0* pDecal, Info_0064f2e0* pInfo)
{
    __int64 llHandle = (__int64)(int)pDecal;
    Trace_0064fe60* pTrace = (Trace_0064fe60*)AllocTrace_0064fe60();
    pTrace->m_llOld = pInfo->m_llHandle;
    pTrace->m_llNew = llHandle;
    pTrace->m_llId = pInfo->m_llId;
    pTrace->m_llId2 = pInfo->m_llId;
    pInfo->m_llHandle = llHandle;
    pDecal->SetInfo(*pInfo);
    if (!pInfo->m_bTraced || pInfo->m_iState == 2)
    {
        Trace_0064fec0* pSecond = (Trace_0064fec0*)AllocTrace_0064fec0();
        pSecond->m_iId = pInfo->m_iId;
        pSecond->m_iA = pInfo->m_iA;
        pSecond->m_iB = pInfo->m_iB;
    }
}
