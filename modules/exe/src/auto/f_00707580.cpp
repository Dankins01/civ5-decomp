// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Message_00707580
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// Fills nothing: it raises a Lua error (f_006db7f0.cpp).
// src: GUESS (confidence: low) [0x006db7f0]
void ShouldNotHappenFromLua(lua_State* L, void* pMessage);

// src: GUESS (confidence: low) [0x00707580]
int l_CallImmediate_00707580(lua_State* L)
{
    Message_00707580 kMessage;
    ShouldNotHappenFromLua(L, &kMessage.m_iValue);
    MessageHandler* pHandler = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[64];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
