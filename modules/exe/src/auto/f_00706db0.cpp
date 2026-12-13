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
struct UnkPair_005dd2c0
{
    short m_a;
    short m_b;
};

// src: GUESS (confidence: low)
struct Unk_005dd2c0
{
    int m_f00;
    UnkPair_005dd2c0 m_f04;
};

// src: GUESS (confidence: low) [0x006dcc60]
void ReadData_005dd2c0(lua_State* L, Unk_005dd2c0* out);

// src: GUESS (confidence: low)
struct LuaMsg_00706db0
{
    int m_00;
    Unk_005dd2c0 m_args;
};

// src: GUESS (confidence: low) [0x00706db0]
int LuaDispatch_00706db0(lua_State* L)
{
    LuaMsg_00706db0 msg;
    msg.m_00 = 0;
    msg.m_args.m_f00 = 0;
    msg.m_args.m_f04.m_a = 0;
    msg.m_args.m_f04.m_b = 0;
    ReadData_005dd2c0(L, &msg.m_args);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[141];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
