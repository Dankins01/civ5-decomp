#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct IntPair_006a2c90
{
    // src: GUESS (confidence: low)
    int m_x;
    // src: GUESS (confidence: low)
    int m_y;
};

// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* out);

// src: GUESS (confidence: low) [0x007029c0]
int l_CallImmediate_007029c0(lua_State* L)
{
    IntPair_006a2c90 msg;
    msg.m_x = -1;
    msg.m_y = -1;
    Lua_ReadIntPair_006a2c90(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[17];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
