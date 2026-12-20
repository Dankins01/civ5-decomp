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
struct LuaHandlerTable_02894a18
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0x30];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02894a18]
extern LuaHandlerTable_02894a18 g_luaHandlers_02894a18[];

// src: GUESS (confidence: low)
struct IntPair_006a2c90
{
    // src: GUESS (confidence: low)
    int m_x;
    // src: GUESS (confidence: low)
    int m_y;
};

// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* out);

// src: GUESS (confidence: low) [0x007029c0]
int l_CallImmediate_007029c0(lua_State* L)
{
    IntPair_006a2c90 msg;
    msg.m_x = -1;
    msg.m_y = -1;
    Lua_ReadIntPair_006a2c90(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02894a18[g_handler_02894a00].m_handlers[15];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
