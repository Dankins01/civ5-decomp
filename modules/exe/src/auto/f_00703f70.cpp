// c5d-cflags: -/EHsc -/GL
struct lua_State;
// src: GUESS (confidence: low)
struct Data_00703f70 {
    int m_ai0[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00703f70 {
    // src: GUESS (confidence: low) [0x004c46e0]
    Message_00703f70();
    int m_i0;  // src: GUESS (confidence: low)
    Data_00703f70 m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_00703f70 {
    void (*m_pfnHandle)(const Message_00703f70* pkMessage, void* pContext);
    void* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handlers_00703f70 {
    Handler_00703f70 m_kHandler;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00703f70;
// src: GUESS (confidence: low) [0x02895940]
extern Handlers_00703f70 g_akHandlers_00703f70[];
// src: GUESS (confidence: low) [0x006db120]
void ReadData_00703f70(lua_State* L, Data_00703f70* pkData);

// src: GUESS (confidence: low) [0x00703f70]
int Lua_Send_00703f70(lua_State* L)
{
    Message_00703f70 kMessage;
    ReadData_00703f70(L, &kMessage.m_kData);
    const Handler_00703f70& kHandler = g_akHandlers_00703f70[g_iContext_00703f70].m_kHandler;
    kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    return 0;
}
