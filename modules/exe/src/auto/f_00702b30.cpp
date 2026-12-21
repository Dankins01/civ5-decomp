// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"
#include "MessageHandlers.h"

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
    MessageHandler* pHandler = &g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[33];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
