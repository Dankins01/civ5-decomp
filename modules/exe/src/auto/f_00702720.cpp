#include "LuaApi.h"
#include "MessageHandlers.h"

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
    MessageHandler* h = &g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[10];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
