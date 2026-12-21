#include "MessageHandlers.h"

// Reads one argument from Lua and sends it as the message to one handler slot of the current
// context's handler table.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* pValue);

// src: GUESS (confidence: low) [0x00706950]
int l_CallImmediate_00706950(lua_State* L)
{
    int value;
    GetLuaInt_00599900(L, &value);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[((0x1893e50 - 0x1893998) / 8) + 1];
    h->m_pfnHandle(&value, h->m_pContext);
    return 0;
}
