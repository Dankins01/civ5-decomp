#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x006dc460]
void ReadIntPairRev_006dc460(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct LuaMsg_00705ba0
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

// src: GUESS (confidence: low) [0x00705ba0]
int LuaDispatch_00705ba0(lua_State* L)
{
    LuaMsg_00705ba0 msg;
    msg.m_00 = 0;
    msg.m_04 = 0;
    msg.m_08 = -1;
    msg.m_0c = 0;
    msg.m_10 = 0;
    msg.m_14 = 0;
    ReadIntPairRev_006dc460(L, &msg.m_04);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[132];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
