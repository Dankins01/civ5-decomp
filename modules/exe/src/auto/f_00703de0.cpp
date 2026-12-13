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
struct Record_0068a740
{
    short m_a;
    short m_b;
    int m_c;
};

// src: GUESS (confidence: low) [0x006daaa0]
void ReadFromLua_0068a740(lua_State* L, Record_0068a740* out);

// src: GUESS (confidence: low) [0x00703de0]
int LuaDispatch_00703de0(lua_State* L)
{
    Record_0068a740 msg;
    msg.m_a = 0;
    msg.m_b = 0;
    msg.m_c = 5;
    ReadFromLua_0068a740(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[124];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
