#include "LuaApi.h"
#include "MessageHandlers.h"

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
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[81];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
