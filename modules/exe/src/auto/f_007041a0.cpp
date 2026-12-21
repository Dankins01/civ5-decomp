#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct ShortPair_006db2b0
{
    short a;
    short b;
};

// src: GUESS (confidence: low) [0x006db2b0]
void ReadShortPair_006db2b0(lua_State* L, ShortPair_006db2b0* out);

// src: GUESS (confidence: low)
struct LuaMsg_007041a0
{
    int m_00;
    ShortPair_006db2b0 m_args;
};

// src: GUESS (confidence: low) [0x007041a0]
int LuaDispatch_007041a0(lua_State* L)
{
    LuaMsg_007041a0 msg;
    msg.m_00 = 0;
    msg.m_args.a = 0;
    msg.m_args.b = 0;
    ReadShortPair_006db2b0(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[61];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
