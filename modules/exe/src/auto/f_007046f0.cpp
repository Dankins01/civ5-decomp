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
struct Record_0052b660
{
    int m_second;
    int m_first;
    int m_08;
    int m_0c;
    int m_10;
    int m_flag;
};

// src: GUESS (confidence: low) [0x006dc3f0]
void ReadFromLua_0052b660(lua_State* L, Record_0052b660* out);

// src: GUESS (confidence: low)
struct LuaMsg_007046f0
{
    int m_00;
    Record_0052b660 m_args;
};

// src: GUESS (confidence: low) [0x007046f0]
int LuaDispatch_007046f0(lua_State* L)
{
    LuaMsg_007046f0 msg;
    msg.m_00 = 0;
    msg.m_args.m_second = 0;
    msg.m_args.m_first = -1;
    msg.m_args.m_08 = 0;
    msg.m_args.m_0c = 0;
    msg.m_args.m_10 = 0;
    msg.m_args.m_flag = 0;
    ReadFromLua_0052b660(L, &msg.m_args);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[73];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
