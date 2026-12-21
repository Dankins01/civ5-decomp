#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Target_005d5680
{
    int pad;
    int val;
};

// src: GUESS (confidence: low) [0x006dbac0]
void GetLuaInt2_005d5680(lua_State* L, Target_005d5680* out);

// src: GUESS (confidence: low) [0x00706ce0]
int LuaDispatch_00706ce0(lua_State* L)
{
    Target_005d5680 msg;
    msg.pad = 0;
    GetLuaInt2_005d5680(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[146];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
