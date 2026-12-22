// c5d-cflags: -/EHsc -/GL
struct lua_State;
// src: GUESS (confidence: low)
struct Data_007040b0 {
    int m_ai0[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_007040b0 {
    // src: GUESS (confidence: low) [0x004c46e0]
    Message_007040b0();
    int m_i0;  // src: GUESS (confidence: low)
    Data_007040b0 m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_007040b0 {
    void (*m_pfnHandle)(const Message_007040b0* pkMessage, void* pContext);
    void* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handlers_007040b0 {
    Handler_007040b0 m_kHandler;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_007040b0;
// src: GUESS (confidence: low) [0x02895960]
extern Handlers_007040b0 g_akHandlers_007040b0[];
// src: GUESS (confidence: low) [0x006db120]
void ReadData_007040b0(lua_State* L, Data_007040b0* pkData);

// src: GUESS (confidence: low) [0x007040b0]
int Lua_Send_007040b0(lua_State* L)
{
    Message_007040b0 kMessage;
    ReadData_007040b0(L, &kMessage.m_kData);
    const Handler_007040b0& kHandler = g_akHandlers_007040b0[g_iContext_007040b0].m_kHandler;
    kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    return 0;
}
