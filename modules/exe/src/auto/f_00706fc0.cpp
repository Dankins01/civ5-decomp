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

// src: GUESS (confidence: low)
struct LuaMsg_00706fc0
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    IntPair_006a2c90 m_kPair;
};

// src: GUESS (confidence: low) [0x00706fc0]
int l_CallImmediate_00706fc0(lua_State* L)
{
    LuaMsg_00706fc0 msg;
    msg.m_00 = 0;
    msg.m_kPair.m_x = -1;
    msg.m_kPair.m_y = -1;
    Lua_ReadIntPair_006a2c90(L, &msg.m_kPair);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[148];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
