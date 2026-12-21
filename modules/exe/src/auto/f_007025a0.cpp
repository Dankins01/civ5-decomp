// Reads a message from Lua and sends it to one handler slot of the current context.
#include "LuaApi.h"
#include "MessageHandlers.h"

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
    MessageHandler* pHandler = &g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[1];
    pHandler->m_pfnHandle(&kMessage, pHandler->m_pContext);
    return 0;
}
