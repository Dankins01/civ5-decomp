// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_007025a0
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_007025a0
{
    // src: GUESS (confidence: low)
    LuaHandler_007025a0 m_akHandlers[0x30];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_iContext_007025a0;
// src: GUESS (confidence: low) [0x02894a10]
extern LuaHandlerTable_007025a0 g_akHandlers_007025a0[];

// A message without data.
// src: GUESS (confidence: low)
struct Message_007025a0
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_007025a0(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x007025a0]
int l_CallImmediate_007025a0(lua_State* L)
{
    Message_007025a0 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_007025a0(L, (char*)(&kMessage + 1));
    LuaHandler_007025a0* pHandler = &g_akHandlers_007025a0[g_iContext_007025a0].m_akHandlers[0];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
