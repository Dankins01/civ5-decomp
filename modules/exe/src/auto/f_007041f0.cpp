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
struct IntPair_006a2c90
{
    int m_x;
    int m_y;
};

// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* out);

// src: GUESS (confidence: low)
struct LuaMsg_007041f0
{
    int m_00;
    IntPair_006a2c90 m_args;
    int m_0c;
    int m_10;
};

// src: GUESS (confidence: low) [0x007041f0]
int LuaDispatch_007041f0(lua_State* L)
{
    LuaMsg_007041f0 msg;
    msg.m_00 = 0;
    msg.m_args.m_x = 0;
    msg.m_args.m_y = 0;
    msg.m_0c = 0;
    Lua_ReadIntPair_006a2c90(L, &msg.m_args);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[61];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
