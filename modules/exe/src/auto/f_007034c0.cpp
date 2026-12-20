#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    // src: GUESS (confidence: low)
    void (*m_fn)(void* msg, void* ctx);
    // src: GUESS (confidence: low)
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02895798
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_02895798 g_luaHandlers_02895798[];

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
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[25];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
