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

// src: GUESS (confidence: low) [0x006dc460]
void ReadIntPairRev_006dc460(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct LuaMsg_00702720
{
    int m_00;
    int m_04;
};

// src: GUESS (confidence: low) [0x00702720]
int LuaDispatch_00702720(lua_State* L)
{
    LuaMsg_00702720 msg;
    msg.m_00 = -1;
    msg.m_04 = 0;
    ReadIntPairRev_006dc460(L, &msg.m_00);
    LuaHandler_02895798* h = &g_luaHandlers_02894a18[g_handler_02894a00].m_handlers[8];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
