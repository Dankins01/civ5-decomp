#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    // src: GUESS (confidence: low)
    void (*m_fn)(void* msg, void* ctx);
    // src: GUESS (confidence: low)
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_01893998
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_01893998 g_luaHandlers_01893998[];

// src: GUESS (confidence: low)
struct Flags3_006db410
{
    // src: GUESS (confidence: low)
    bool m_a;
    // src: GUESS (confidence: low)
    bool m_b;
    // src: GUESS (confidence: low)
    bool m_c;
};

// src: GUESS (confidence: medium) [0x006db410]
void ReadFlags3_006db410(lua_State* L, Flags3_006db410* out);

// src: GUESS (confidence: low) [0x007072d0]
int l_CallImmediate_007072d0(lua_State* L)
{
    Flags3_006db410 msg;
    msg.m_a = true;
    msg.m_b = false;
    msg.m_c = false;
    ReadFlags3_006db410(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668db0].m_handlers[22];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
