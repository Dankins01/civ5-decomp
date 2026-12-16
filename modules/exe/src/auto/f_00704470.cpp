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

// src: GUESS (confidence: low)
struct LuaRecord_006dc2a0
{
    int m_iB;
    int m_iA;
    int m_pad08[6];
    bool m_bC;
    bool m_bD;
    float m_fE;
};

// src: GUESS (confidence: low) [0x006dc2a0]
void ReadLuaRecord_006dc2a0(lua_State* L, LuaRecord_006dc2a0* pOut);

// src: GUESS (confidence: low)
struct LuaMsg_00704470
{
    int m_00;
    LuaRecord_006dc2a0 m_rec;
};

// src: GUESS (confidence: low) [0x00704470]
int LuaDispatch_00704470(lua_State* L)
{
    LuaMsg_00704470 msg;
    msg.m_00 = 0;
    msg.m_rec.m_iB = 0;
    msg.m_rec.m_iA = -1;
    msg.m_rec.m_pad08[0] = 0;
    msg.m_rec.m_pad08[1] = 0;
    msg.m_rec.m_pad08[2] = 0;
    msg.m_rec.m_pad08[3] = 0;
    msg.m_rec.m_pad08[4] = 0;
    msg.m_rec.m_pad08[5] = 0;
    msg.m_rec.m_bC = true;
    msg.m_rec.m_bD = false;
    msg.m_rec.m_fE = 0.5f;
    ReadLuaRecord_006dc2a0(L, &msg.m_rec);
    LuaHandler_02895798* h = &g_luaHandlers_02895798[g_Idx_0053c4c0].m_handlers[79];
    h->m_fn(&msg, h->m_ctx);
    return 0;
}
