#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct IntPair_006a2c90
{
    int m_x;
    int m_y;
};

// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* out);

// src: GUESS (confidence: low) [0x00702d60]
int LuaDispatch_00702d60(lua_State* L)
{
    IntPair_006a2c90 msg;
    msg.m_y = 0;
    msg.m_x = 0;
    Lua_ReadIntPair_006a2c90(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[109];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
