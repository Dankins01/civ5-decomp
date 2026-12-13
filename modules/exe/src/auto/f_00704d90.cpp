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

// src: GUESS (confidence: low) [0x006dc460]
void ReadIntPairRev_006dc460(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct LuaMsg_00704d90
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

// src: GUESS (confidence: low) [0x00704d90]
int LuaDispatch_00704d90(lua_State* L)
{
    LuaMsg_00704d90 msg;
    msg.m_00 = 0;
    msg.m_04 = -1;
    msg.m_08 = 0;
    msg.m_0c = 0;
    msg.m_10 = 0;
    ReadIntPairRev_006dc460(L, &msg.m_00);
    LuaHandler_02895798* h = &g_luaHandlers_01893998[g_currentHandler_00668d60].m_handlers[156];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
