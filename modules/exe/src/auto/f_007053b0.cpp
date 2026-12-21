// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"
#include "MessageHandlers.h"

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

// Fills nothing: it raises a Lua error (f_006db770.cpp).
// src: GUESS (confidence: low) [0x006db770]
void TechAcquiredFromLua(lua_State* L, void* pMessage);

// src: GUESS (confidence: low) [0x007053b0]
int l_CallImmediate_007053b0(lua_State* L)
{
    Message_007053b0 kMessage;
    kMessage.m_i00 = 0;
    TechAcquiredFromLua(L, &kMessage);
    MessageHandler* pHandler = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[128];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
