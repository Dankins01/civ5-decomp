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
extern int g_currentHandler_00668d60;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_01893998 g_luaHandlers_01893998[];

// src: GUESS (confidence: low)
struct IntPair_006a2c90
{
    int m_x;
    int m_y;
};

// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* out);

// src: GUESS (confidence: low) [0x00702d60]
int LuaDispatch_00702d60(lua_State* L)
{
    IntPair_006a2c90 msg;
    msg.m_y = 0;
    msg.m_x = 0;
    Lua_ReadIntPair_006a2c90(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[107];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
