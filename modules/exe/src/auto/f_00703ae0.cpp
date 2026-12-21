#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct UnkLuaArgs_006da9f0
{
    short m_a;
    short m_b;
    unsigned int m_c;
    int m_d;
};

// src: GUESS (confidence: low) [0x006da9f0]
void ReadLuaArgs_006da9f0(lua_State* L, UnkLuaArgs_006da9f0* out);

// src: GUESS (confidence: low)
struct LuaMsg_00703ae0
{
    int m_00;
    UnkLuaArgs_006da9f0 m_args;
};

// src: GUESS (confidence: low) [0x00703ae0]
int LuaDispatch_00703ae0(lua_State* L)
{
    LuaMsg_00703ae0 msg;
    msg.m_00 = 0;
    msg.m_args.m_a = 0;
    msg.m_args.m_b = 0;
    msg.m_args.m_c = 0;
    msg.m_args.m_d = 0;
    ReadLuaArgs_006da9f0(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[42];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
