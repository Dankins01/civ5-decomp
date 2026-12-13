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

// src: GUESS (confidence: low) [0x006dbbd0]
void ReadFloatPair_006dbbd0(lua_State* L, float* out);

// src: GUESS (confidence: low)
struct LuaMsg_007085e0
{
    float m_values[2];
    bool m_flag;
};

// src: GUESS (confidence: low) [0x007085e0]
int LuaDispatch_007085e0(lua_State* L)
{
    LuaMsg_007085e0 msg;
    msg.m_values[0] = 0.0f;
    msg.m_values[1] = 0.0f;
    msg.m_flag = false;
    ReadFloatPair_006dbbd0(L, msg.m_values);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[92];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
