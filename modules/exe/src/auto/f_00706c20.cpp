// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"
#include "MessageHandlers.h"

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

// Fills nothing: it raises a Lua error (f_006dba60.cpp).
// src: GUESS (confidence: low) [0x006dba60]
void RejectFromLua_0050f580(lua_State* L, void* pMessage);

// src: GUESS (confidence: low) [0x00706c20]
int l_CallImmediate_00706c20(lua_State* L)
{
    Message_00706c20 kMessage;
    kMessage.m_i00 = 0;
    RejectFromLua_0050f580(L, &kMessage.m_i04);
    MessageHandler* pHandler = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[131];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
