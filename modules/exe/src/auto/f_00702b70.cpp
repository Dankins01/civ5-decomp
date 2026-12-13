// c5d-cflags: +/GS-
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    void (*m_fn)(void* msg, void* ctx);
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02894a18
{
    LuaHandler_02895798 m_handlers[0x30];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02894a18]
extern LuaHandlerTable_02894a18 g_luaHandlers_02894a18[];

// src: GUESS (confidence: low)
struct Entry_00438ce0
{
    int m_id;
    char m_szName[64];
};

// src: GUESS (confidence: low) [0x006dced0]
void Lua_ReadEntry_00438ce0(lua_State* L, Entry_00438ce0* out);

// src: GUESS (confidence: low) [0x00702b70]
int LuaDispatch_00702b70(lua_State* L)
{
    Entry_00438ce0 msg;
    msg.m_id = -1;
    msg.m_szName[0] = 0;
    Lua_ReadEntry_00438ce0(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02894a18[g_handler_02894a00].m_handlers[33];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
