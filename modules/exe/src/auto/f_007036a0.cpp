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
struct Unk_006caa00
{
    short m_f00;
    short m_f02;
    int m_f04;
    bool m_f08;
};

// src: GUESS (confidence: low) [0x006dada0]
void ReadData_006caa00(lua_State* L, Unk_006caa00* out);

// src: GUESS (confidence: low)
struct LuaMsg_007036a0
{
    int m_00;
    Unk_006caa00 m_args;
};

// src: GUESS (confidence: low) [0x007036a0]
int LuaDispatch_007036a0(lua_State* L)
{
    LuaMsg_007036a0 msg;
    msg.m_00 = 0;
    msg.m_args.m_f00 = 0;
    msg.m_args.m_f02 = 0;
    ReadData_006caa00(L, &msg.m_args);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[27];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
