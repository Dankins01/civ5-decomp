#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    void (*m_fn)(void* msg, void* ctx);
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02894a18
{
    LuaHandler_02895798 m_handlers[0x30];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02894a18]
extern LuaHandlerTable_02894a18 g_luaHandlers_02894a18[];

// src: GUESS (confidence: low)
struct IntPair_006a2c90
{
    int m_x;
    int m_y;
};

// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* out);

// src: GUESS (confidence: low) [0x00702c60]
int LuaDispatch_00702c60(lua_State* L)
{
    IntPair_006a2c90 msg;
    msg.m_x = 0;
    msg.m_y = 0;
    Lua_ReadIntPair_006a2c90(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02894a18[g_handler_02894a00].m_handlers[32];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
