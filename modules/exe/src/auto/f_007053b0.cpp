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

// src: GUESS (confidence: low) [0x006db770]
void ReadMessage_007053b0(lua_State* L, Message_007053b0* pMessage);

// src: GUESS (confidence: low) [0x007053b0]
int l_CallImmediate_007053b0(lua_State* L)
{
    Message_007053b0 kMessage;
    kMessage.m_i00 = 0;
    ReadMessage_007053b0(L, &kMessage);
    MessageHandler* pHandler = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[127];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
