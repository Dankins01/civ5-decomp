// c5d-cflags: -/GL
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    void (*m_fn)(void* msg, void* ctx);
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_01893998
{
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_007d5750;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_01893998 g_luaHandlers_01893998[];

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
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_007d5750].m_handlers[33];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
