// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_007053b0
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_007053b0
{
    // src: GUESS (confidence: low)
    LuaHandler_007053b0 m_akHandlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_007053b0;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_007053b0 g_akHandlers_007053b0[];

// src: GUESS (confidence: low)
struct Message_007053b0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low) [0x006db770]
void ReadMessage_007053b0(lua_State* L, Message_007053b0* pMessage);

// src: GUESS (confidence: low) [0x007053b0]
int l_CallImmediate_007053b0(lua_State* L)
{
    Message_007053b0 kMessage;
    kMessage.m_i00 = 0;
    ReadMessage_007053b0(L, &kMessage);
    LuaHandler_007053b0* pHandler = &g_akHandlers_007053b0[g_iContext_007053b0].m_akHandlers[126];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
