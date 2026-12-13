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
struct Unk_0042f810
{
    short m_f00;
    short m_f02;
    int m_f04;
    int m_f08;
};

// src: GUESS (confidence: low) [0x006db940]
void ReadData_0042f810(lua_State* L, Unk_0042f810* out);

// src: GUESS (confidence: low) [0x00708200]
int LuaDispatch_00708200(lua_State* L)
{
    Unk_0042f810 msg;
    msg.m_f00 = 0;
    msg.m_f02 = 0;
    ReadData_0042f810(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[85];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
