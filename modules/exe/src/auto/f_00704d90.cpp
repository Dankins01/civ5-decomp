#include "LuaApi.h"
#include "MessageHandlers.h"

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
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[157];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
