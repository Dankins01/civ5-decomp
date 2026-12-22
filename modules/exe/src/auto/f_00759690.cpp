// Asks a scripted object's TestAll handler about an argument, and gives the caller its answer.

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
// src: GUESS (confidence: low) [0x009973a0]
extern const char g_szTestAll_009973a0[];

// src: GUESS (confidence: low) [0x00759330]
void CallBack_00759330();
// src: GUESS (confidence: low) [0x0086ac00]
bool Run_0086ac00(void* pState, void (*pfnCall)(), Call_00759630* pCall);

// src: GUESS (confidence: low) [0x00759690]
bool TestAll_00759690(void* pState, void* pObject, int iArgument, bool* pbResult)
{
    Call_00759630 kCall;
    kCall.m_pObject = pObject;
    kCall.m_szName = g_szTestAll_009973a0;
    kCall.m_iArgument = iArgument;
    kCall.m_bDone = false;
    if (Run_0086ac00(pState, CallBack_00759330, &kCall) && kCall.m_bDone)
        *pbResult = kCall.m_bResult;
    return kCall.m_bDone;
}
