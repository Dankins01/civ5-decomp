#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low) [0x00702840]
int l_CallImmediate_00702840(lua_State* L)
{
    int msg = 0;
    GetLuaInt_00599900(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[24];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
