#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    void (*m_fn)(void* msg, void* ctx);
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02895798
{
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_02895798 g_luaHandlers_02895798[];

// src: GUESS (confidence: low)
struct Target_005d5680
{
    int pad;
    int val;
};

// src: GUESS (confidence: low) [0x006dbac0]
void GetLuaInt2_005d5680(lua_State* L, Target_005d5680* out);

// src: GUESS (confidence: low) [0x00706ce0]
int LuaDispatch_00706ce0(lua_State* L)
{
    Target_005d5680 msg;
    msg.pad = 0;
    GetLuaInt2_005d5680(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[144];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
