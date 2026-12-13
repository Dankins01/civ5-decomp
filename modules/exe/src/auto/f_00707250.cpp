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
struct Record_0050c4a0
{
    unsigned int m_flags;
    int m_a;
    int m_b;
    unsigned char m_c;
};

// src: GUESS (confidence: low) [0x006dc620]
void ReadFromLua_0050c4a0(lua_State* L, Record_0050c4a0* out);

// src: GUESS (confidence: low) [0x00707250]
int LuaDispatch_00707250(lua_State* L)
{
    Record_0050c4a0 msg;
    msg.m_flags = 0;
    ReadFromLua_0050c4a0(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[8];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
