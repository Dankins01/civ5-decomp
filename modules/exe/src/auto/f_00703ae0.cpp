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
struct UnkLuaArgs_006da9f0
{
    short m_a;
    short m_b;
    unsigned int m_c;
    int m_d;
};

// src: GUESS (confidence: low) [0x006da9f0]
void ReadLuaArgs_006da9f0(lua_State* L, UnkLuaArgs_006da9f0* out);

// src: GUESS (confidence: low)
struct LuaMsg_00703ae0
{
    int m_00;
    UnkLuaArgs_006da9f0 m_args;
};

// src: GUESS (confidence: low) [0x00703ae0]
int LuaDispatch_00703ae0(lua_State* L)
{
    LuaMsg_00703ae0 msg;
    msg.m_00 = 0;
    msg.m_args.m_a = 0;
    msg.m_args.m_b = 0;
    msg.m_args.m_c = 0;
    msg.m_args.m_d = 0;
    ReadLuaArgs_006da9f0(L, &msg.m_args);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[41];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
