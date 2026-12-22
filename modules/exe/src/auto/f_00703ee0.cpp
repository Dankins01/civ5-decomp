// c5d-cflags: -/EHsc -/GL
struct lua_State;
// src: GUESS (confidence: low)
struct Data_00703ee0 {
    int m_ai0[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00703ee0 {
    // src: GUESS (confidence: low) [0x004c46e0]
    Message_00703ee0();
    int m_i0;  // src: GUESS (confidence: low)
    Data_00703ee0 m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_00703ee0 {
    void (*m_pfnHandle)(const Message_00703ee0* pkMessage, void* pContext);
    void* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handlers_00703ee0 {
    Handler_00703ee0 m_kHandler;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00703ee0;
// src: GUESS (confidence: low) [0x02895918]
extern Handlers_00703ee0 g_akHandlers_00703ee0[];
// src: GUESS (confidence: low) [0x006db120]
void ReadData_00703ee0(lua_State* L, Data_00703ee0* pkData);

// src: GUESS (confidence: low) [0x00703ee0]
int Lua_Send_00703ee0(lua_State* L)
{
    Message_00703ee0 kMessage;
    ReadData_00703ee0(L, &kMessage.m_kData);
    const Handler_00703ee0& kHandler = g_akHandlers_00703ee0[g_iContext_00703ee0].m_kHandler;
    kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    return 0;
}
