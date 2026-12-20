// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_00707580
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_00707580
{
    // src: GUESS (confidence: low)
    LuaHandler_00707580 m_akHandlers[0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00707580;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_00707580 g_akHandlers_00707580[];

// src: GUESS (confidence: low)
struct Message_00707580
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low) [0x006db7f0]
void ReadMessage_00707580(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00707580]
int l_CallImmediate_00707580(lua_State* L)
{
    Message_00707580 kMessage;
    ReadMessage_00707580(L, &kMessage.m_iValue);
    LuaHandler_00707580* pHandler = &g_akHandlers_00707580[g_iContext_00707580].m_akHandlers[62];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
