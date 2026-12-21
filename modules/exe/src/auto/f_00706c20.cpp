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

// src: GUESS (confidence: low) [0x006dba60]
void ReadMessage_00706c20(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00706c20]
int l_CallImmediate_00706c20(lua_State* L)
{
    Message_00706c20 kMessage;
    kMessage.m_i00 = 0;
    ReadMessage_00706c20(L, &kMessage.m_i04);
    MessageHandler* pHandler = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[130];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
