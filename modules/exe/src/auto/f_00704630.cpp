// c5d-cflags: -/GL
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
extern int g_Idx_0053c4c0;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_02895798 g_luaHandlers_02895798[];

// src: GUESS (confidence: low) [0x006dc460]
void ReadIntPairRev_006dc460(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct LuaMsg_00704630
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

// src: EXE [0x00704630]
int l_CallImmediate_00704630(lua_State* L)
{
    LuaMsg_00704630 msg;
    msg.m_00 = 0;
    msg.m_04 = 0;
    msg.m_08 = -1;
    msg.m_0c = 0;
    msg.m_10 = 0;
    msg.m_14 = 0;
    msg.m_18 = 0;
    msg.m_1c = 0;
    ReadIntPairRev_006dc460(L, &msg.m_04);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_0053c4c0].m_handlers[71];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
