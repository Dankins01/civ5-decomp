// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_00706c20
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_00706c20
{
    // src: GUESS (confidence: low)
    LuaHandler_00706c20 m_akHandlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00706c20;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_00706c20 g_akHandlers_00706c20[];

// src: GUESS (confidence: low)
struct Message_00706c20
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low) [0x006dba60]
void ReadMessage_00706c20(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00706c20]
int l_CallImmediate_00706c20(lua_State* L)
{
    Message_00706c20 kMessage;
    kMessage.m_i00 = 0;
    ReadMessage_00706c20(L, &kMessage.m_i04);
    LuaHandler_00706c20* pHandler = &g_akHandlers_00706c20[g_iContext_00706c20].m_akHandlers[129];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
