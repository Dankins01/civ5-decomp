#include "MessageHandlers.h"

// Reads one argument from Lua and sends it as the message to one handler slot of the current
// context's handler table.

// src: GUESS (confidence: low)
struct lua_State;

// src: GUESS (confidence: low) [0x006db870]
void ReadUIntArg_006db870(lua_State* L, unsigned int* pValue);

// src: GUESS (confidence: low) [0x00702af0]
int l_CallImmediate_00702af0(lua_State* L)
{
    unsigned int value;
    ReadUIntArg_006db870(L, &value);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x3e];
    h->m_pfnHandle(&value, h->m_pContext);
    return 0;
}
