// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_00702b30
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_00702b30
{
    // src: GUESS (confidence: low)
    LuaHandler_00702b30 m_akHandlers[0x30];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_iContext_00702b30;
// src: GUESS (confidence: low) [0x02894a18]
extern LuaHandlerTable_00702b30 g_akHandlers_00702b30[];

// src: GUESS (confidence: low)
struct Message_00702b30
{
    // src: GUESS (confidence: low)
    unsigned char m_bA : 1;
    // src: GUESS (confidence: low)
    unsigned char m_bB : 1;
};

// src: GUESS (confidence: low) [0x006dbaf0]
void ReadMessage_00702b30(lua_State* L, Message_00702b30* pMessage);

// src: GUESS (confidence: low) [0x00702b30]
int l_CallImmediate_00702b30(lua_State* L)
{
    Message_00702b30 kMessage;
    kMessage.m_bA = 0;
    kMessage.m_bB = 0;
    ReadMessage_00702b30(L, &kMessage);
    LuaHandler_00702b30* pHandler = &g_akHandlers_00702b30[g_iContext_00702b30].m_akHandlers[31];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
