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

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct LuaMsg_00706be0
{
    int m_00;
    int m_value;
};

// src: GUESS (confidence: low) [0x00706be0]
int LuaDispatch_00706be0(lua_State* L)
{
    LuaMsg_00706be0 msg;
    msg.m_00 = 0;
    msg.m_value = 0;
    GetLuaInt_00599900(L, &msg.m_value);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[143];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
