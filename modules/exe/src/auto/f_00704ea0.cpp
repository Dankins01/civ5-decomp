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

// src: GUESS (confidence: low)
struct LuaMsg_00704ea0
{
    int m_00;
    IntPair_006a2c90 m_args;
};

// src: GUESS (confidence: low) [0x00704ea0]
int LuaDispatch_00704ea0(lua_State* L)
{
    LuaMsg_00704ea0 msg;
    msg.m_00 = 0;
    Lua_ReadIntPair_006a2c90(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[154];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
