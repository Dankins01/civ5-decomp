// c5d-cflags: -/GL
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x006a9030]
void RejectFromLua_006a9030(lua_State* L, int idx);

// src: GUESS (confidence: low)
struct LuaPair_007076c0
{
    int m_x;
    int m_y;
    LuaPair_007076c0() { m_y = 0; m_x = 0; }
};

// src: GUESS (confidence: low)
struct LuaMsg_007076c0
{
    LuaPair_007076c0 m_a;
    LuaPair_007076c0 m_b;
    LuaPair_007076c0 m_c;
    LuaPair_007076c0 m_d;
    LuaPair_007076c0 m_e;
    LuaPair_007076c0 m_f;
    LuaPair_007076c0 m_g;
    LuaPair_007076c0 m_h;
};

// src: GUESS (confidence: low) [0x007076c0]
int LuaDispatch_007076c0(lua_State* L)
{
    LuaMsg_007076c0 msg;
    RejectFromLua_006a9030(L, (int)&msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[35];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
