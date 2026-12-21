// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"
#include "MessageHandlers.h"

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
    MessageHandler* pHandler = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[88];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
