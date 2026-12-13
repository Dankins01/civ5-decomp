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
struct IntFloat_006dc170
{
    int m_i;
    float m_f;
};

// src: GUESS (confidence: low) [0x006dc170]
void ReadIntFloat_006dc170(lua_State* L, IntFloat_006dc170* out);

// src: GUESS (confidence: low) [0x007071c0]
int LuaDispatch_007071c0(lua_State* L)
{
    IntFloat_006dc170 msg;
    msg.m_i = 0;
    msg.m_f = 0.0f;
    ReadIntFloat_006dc170(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[0];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
