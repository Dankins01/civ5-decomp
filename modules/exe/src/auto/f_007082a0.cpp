// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_007082a0
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_007082a0
{
    // src: GUESS (confidence: low)
    LuaHandler_007082a0 m_akHandlers[0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_007082a0;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_007082a0 g_akHandlers_007082a0[];

// src: GUESS (confidence: low)
struct Message_007082a0
{
    // src: GUESS (confidence: low)
    short m_s00;
    // src: GUESS (confidence: low)
    short m_s02;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low) [0x006dba20]
void ReadMessage_007082a0(lua_State* L, Message_007082a0* pMessage);

// src: GUESS (confidence: low) [0x007082a0]
int l_CallImmediate_007082a0(lua_State* L)
{
    Message_007082a0 kMessage;
    kMessage.m_s00 = 0;
    kMessage.m_s02 = 0;
    ReadMessage_007082a0(L, &kMessage);
    LuaHandler_007082a0* pHandler = &g_akHandlers_007082a0[g_iContext_007082a0].m_akHandlers[86];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
