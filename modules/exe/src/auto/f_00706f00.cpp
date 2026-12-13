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
struct Unk_004fc420
{
    int m_pad00;
    int m_f04;
    bool m_f08;
    int m_f0c;
    int m_f10;
    int m_f14;
};

// src: GUESS (confidence: low) [0x006dbd70]
void ReadData_004fc420(lua_State* L, Unk_004fc420* out);

// src: GUESS (confidence: low) [0x00706f00]
int LuaDispatch_00706f00(lua_State* L)
{
    Unk_004fc420 msg;
    msg.m_pad00 = 0;
    ReadData_004fc420(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[147];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
