#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_0052b660
{
    int m_second;
    int m_first;
    int m_08;
    int m_0c;
    int m_10;
    int m_flag;
};

// src: GUESS (confidence: low) [0x006dc3f0]
void ReadFromLua_0052b660(lua_State* L, Record_0052b660* out);

// src: GUESS (confidence: low)
struct LuaMsg_007047b0
{
    int m_00;
    Record_0052b660 m_args;
};

// src: GUESS (confidence: low) [0x007047b0]
int LuaDispatch_007047b0(lua_State* L)
{
    LuaMsg_007047b0 msg;
    msg.m_00 = 0;
    msg.m_args.m_second = 0;
    msg.m_args.m_first = -1;
    msg.m_args.m_08 = 0;
    msg.m_args.m_0c = 0;
    msg.m_args.m_10 = 0;
    msg.m_args.m_flag = 0;
    ReadFromLua_0052b660(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[84];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
