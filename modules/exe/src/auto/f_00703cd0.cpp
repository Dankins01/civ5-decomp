#include "MessageHandlers.h"

// Reads one argument from Lua and sends it as the message to one handler slot of the current
// context's handler table.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x006dabd0]
void GetLuaFloat_0046d5e0(lua_State* L, float* pValue);

// src: GUESS (confidence: low) [0x00703cd0]
int l_CallImmediate_00703cd0(lua_State* L)
{
    float value;
    GetLuaFloat_0046d5e0(L, &value);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[((0x1893d70 - 0x1893998) / 8) + 1];
    h->m_pfnHandle(&value, h->m_pContext);
    return 0;
}
