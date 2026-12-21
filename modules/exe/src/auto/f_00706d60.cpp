#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct UnkShortPair_006da8d0
{
    short a;
    short b;
};

// src: GUESS (confidence: low) [0x006da8d0]
void ReadLuaShortPair_006da8d0(lua_State* L, UnkShortPair_006da8d0* out);

// src: GUESS (confidence: low)
struct LuaMsg_00706d60
{
    int m_00;
    UnkShortPair_006da8d0 m_args;
};

// src: GUESS (confidence: low) [0x00706d60]
int LuaDispatch_00706d60(lua_State* L)
{
    LuaMsg_00706d60 msg;
    msg.m_00 = 0;
    msg.m_args.a = 0;
    msg.m_args.b = 0;
    ReadLuaShortPair_006da8d0(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[140];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
