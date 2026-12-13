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
struct ShortPair_006db2b0
{
    short a;
    short b;
};

// src: GUESS (confidence: low) [0x006db2b0]
void ReadShortPair_006db2b0(lua_State* L, ShortPair_006db2b0* out);

// src: GUESS (confidence: low)
struct LuaMsg_00703fb0
{
    int m_00;
    ShortPair_006db2b0 m_args;
};

// src: GUESS (confidence: low) [0x00703fb0]
int LuaDispatch_00703fb0(lua_State* L)
{
    LuaMsg_00703fb0 msg;
    msg.m_00 = 0;
    msg.m_args.a = 0;
    msg.m_args.b = 0;
    ReadShortPair_006db2b0(L, &msg.m_args);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[54];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
