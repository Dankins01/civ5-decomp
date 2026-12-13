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

// src: GUESS (confidence: low)
struct Unk_006db680
{
    int m_pad00;
    int m_f04;
    int m_f08;
};

// src: GUESS (confidence: low) [0x006db680]
void ReadPair_006db680(lua_State* L, Unk_006db680* out);

// src: GUESS (confidence: low) [0x00705220]
int LuaDispatch_00705220(lua_State* L)
{
    Unk_006db680 msg;
    msg.m_pad00 = 0;
    ReadPair_006db680(L, &msg);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_00583620].m_handlers[120];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
