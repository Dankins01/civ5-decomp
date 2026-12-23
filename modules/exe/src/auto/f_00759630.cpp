// Asks a scripted object to accumulate a value, and adds the result to the caller's total.

// src: GUESS (confidence: low)
struct Call_00759630
{
    void* m_pObject;       // +0x00, src: GUESS (confidence: low)
    const char* m_szName;  // +0x04, src: GUESS (confidence: medium)
    int m_iArgument;       // +0x08, src: GUESS (confidence: low)
    bool m_bDone;          // +0x0c, src: GUESS (confidence: low)
    int m_10;
    float m_fValue;        // +0x14, src: GUESS (confidence: medium)
};

// The exe holds several copies of this text; this is the one used here.
// src: GUESS (confidence: low) [0x00997394]
extern const char g_szAccumulate_00997394[];

// src: GUESS (confidence: low) [0x007594c0]
void CallBack_007594c0();
// src: GUESS (confidence: low) [0x0086ac00]
bool Run_0086ac00(void* pState, void (*pfnCall)(), Call_00759630* pCall);

// src: GUESS (confidence: low) [0x00759630]
bool Accumulate_00759630(void* pState, void* pObject, int iArgument, float* pfTotal)
{
    Call_00759630 kCall;
    kCall.m_pObject = pObject;
    kCall.m_szName = g_szAccumulate_00997394;
    kCall.m_iArgument = iArgument;
    kCall.m_bDone = false;
    if (Run_0086ac00(pState, CallBack_007594c0, &kCall) && kCall.m_bDone)
        *pfTotal += kCall.m_fValue;
    return kCall.m_bDone;
}
