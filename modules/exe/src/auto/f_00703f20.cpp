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
struct LuaMsg_00703f20
{
    int m_00;
    ShortPair_006db2b0 m_args;
};

// src: GUESS (confidence: low) [0x00703f20]
int LuaDispatch_00703f20(lua_State* L)
{
    LuaMsg_00703f20 msg;
    msg.m_00 = 0;
    msg.m_args.a = 0;
    msg.m_args.b = 0;
    ReadShortPair_006db2b0(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[50];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
