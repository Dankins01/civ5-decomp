// Asks a scripted object's TestAny handler about an argument, and gives the caller its answer.

// src: GUESS (confidence: low)
struct Call_00759630
{
    void* m_pObject;       // +0x00, src: GUESS (confidence: low)
    const char* m_szName;  // +0x04, src: GUESS (confidence: medium)
    int m_iArgument;       // +0x08, src: GUESS (confidence: low)
    bool m_bDone;          // +0x0c, src: GUESS (confidence: low)
    bool m_bResult;        // +0x0d, src: GUESS (confidence: medium)
    int m_aiPad10[2];
};

// The exe holds several copies of this text; this is the one used here.
// src: GUESS (confidence: low) [0x009973a8]
extern const char g_szTestAny_009973a8[];

// src: GUESS (confidence: low) [0x00759330]
void CallBack_00759330();
// src: GUESS (confidence: low) [0x0086ac00]
bool Run_0086ac00(void* pState, void (*pfnCall)(), Call_00759630* pCall);

// src: GUESS (confidence: low) [0x007596e0]
bool TestAny_007596e0(void* pState, void* pObject, int iArgument, bool* pbResult)
{
    Call_00759630 kCall;
    kCall.m_pObject = pObject;
    kCall.m_szName = g_szTestAny_009973a8;
    kCall.m_iArgument = iArgument;
    kCall.m_bDone = false;
    if (Run_0086ac00(pState, CallBack_00759330, &kCall) && kCall.m_bDone)
        *pbResult = kCall.m_bResult;
    return kCall.m_bDone;
}
