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
struct FloatInt_006db480
{
    float m_f;
    int m_i;
};

// src: GUESS (confidence: low) [0x006db480]
void ReadFloatInt_006db480(lua_State* L, FloatInt_006db480* out);

// src: GUESS (confidence: low) [0x00707370]
int LuaDispatch_00707370(lua_State* L)
{
    FloatInt_006db480 msg;
    msg.m_f = 1.0f;
    msg.m_i = -1;
    ReadFloatInt_006db480(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[15];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
