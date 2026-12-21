#include "MessageHandlers.h"

// Sends an empty message to one handler slot of the current context's handler table.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
struct LuaMsg_00705d40
{
    // src: GUESS (confidence: low)
    char m_b00;
};

// src: GUESS (confidence: low) [0x00705d40]
int l_CallImmediate_00705d40(lua_State* L)
{
    LuaMsg_00705d40 msg;
    // The no-op argument check gets the address just past the message (that is what the matching code passes).
    LuaNoOp_0085b020(L, (char*)(&msg + 1));
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[((0x1893eb8 - 0x1893998) / 8) + 1];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
