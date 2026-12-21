#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x006db900]
void GetLuaBool_006f6980(lua_State* L, bool* out);

// src: GUESS (confidence: low)
struct LuaMsg_007034c0
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    bool m_bValue;
};

// src: GUESS (confidence: low) [0x007034c0]
int l_CallImmediate_007034c0(lua_State* L)
{
    LuaMsg_007034c0 msg;
    msg.m_00 = 0;
    GetLuaBool_006f6980(L, &msg.m_bValue);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[27];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
