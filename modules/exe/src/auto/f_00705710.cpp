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
struct Record_006eac30
{
    int m_a;
    int m_b;
    bool m_flag;
};

// src: GUESS (confidence: low) [0x006db0b0]
void ReadFromLua_006eac30(lua_State* L, Record_006eac30* out);

// src: GUESS (confidence: low)
struct LuaMsg_00705710
{
    int m_00;
    Record_006eac30 m_args;
};

// src: GUESS (confidence: low) [0x00705710]
int LuaDispatch_00705710(lua_State* L)
{
    LuaMsg_00705710 msg;
    msg.m_00 = 0;
    ReadFromLua_006eac30(L, &msg.m_args);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[118];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
