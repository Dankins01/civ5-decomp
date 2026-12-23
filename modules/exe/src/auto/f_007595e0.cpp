struct lua_State;
// src: GUESS (confidence: low) [0x00759400]
int __cdecl Run_007595e0(lua_State* L);
bool CallProtected_007595e0(lua_State* L, int (__cdecl* pfnCall)(lua_State*), void* pContext);

// src: GUESS (confidence: low) [0x00997384]
extern const char g_szName_007595e0[];

// src: GUESS (confidence: low)
struct Call_007595e0 {
    int m_iFunction;  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
    int m_iArgument;  // src: GUESS (confidence: low)
    bool m_bValid;  // src: GUESS (confidence: low)
    int m_Result;  // src: GUESS (confidence: low)
    int m_iReserved;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007595e0]
bool Accumulate_007595e0(lua_State* L, int iFunction, int iArgument, int* pResult)
{
    Call_007595e0 kCall;
    kCall.m_iFunction = iFunction;
    kCall.m_szName = g_szName_007595e0;
    kCall.m_iArgument = iArgument;
    kCall.m_bValid = false;
    bool bCalled = CallProtected_007595e0(L, Run_007595e0, &kCall);
    if (bCalled && kCall.m_bValid)
        *pResult += kCall.m_Result;
    return kCall.m_bValid;
}
