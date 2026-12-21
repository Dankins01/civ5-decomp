#include "MessageHandlers.h"

// Reads one argument from Lua and sends it as the message to one handler slot of the current
// context's handler table.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x006dbe10]
void ReadBool_006dbe10(lua_State* L, bool* pValue);

// src: GUESS (confidence: low) [0x007086f0]
int l_CallImmediate_007086f0(lua_State* L)
{
    bool value;
    ReadBool_006dbe10(L, &value);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[((0x1893d48 - 0x1893998) / 8) + 1];
    h->m_pfnHandle(&value, h->m_pContext);
    return 0;
}
