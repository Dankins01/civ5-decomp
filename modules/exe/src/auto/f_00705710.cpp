#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_006eac30
{
    int m_a;
    int m_b;
    bool m_flag;
};

// src: GUESS (confidence: low) [0x006db0b0]
void ReadFromLua_006eac30(lua_State* L, Record_006eac30* out);

// src: GUESS (confidence: low)
struct LuaMsg_00705710
{
    int m_00;
    Record_006eac30 m_args;
};

// src: GUESS (confidence: low) [0x00705710]
int LuaDispatch_00705710(lua_State* L)
{
    LuaMsg_00705710 msg;
    msg.m_00 = 0;
    ReadFromLua_006eac30(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[119];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
