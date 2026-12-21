#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct UnkPair_005dd2c0
{
    short m_a;
    short m_b;
};

// src: GUESS (confidence: low)
struct Unk_005dd2c0
{
    int m_f00;
    UnkPair_005dd2c0 m_f04;
};

// src: GUESS (confidence: low) [0x006dcc60]
void ReadData_005dd2c0(lua_State* L, Unk_005dd2c0* out);

// src: GUESS (confidence: low)
struct LuaMsg_00706db0
{
    int m_00;
    Unk_005dd2c0 m_args;
};

// src: GUESS (confidence: low) [0x00706db0]
int LuaDispatch_00706db0(lua_State* L)
{
    LuaMsg_00706db0 msg;
    msg.m_00 = 0;
    msg.m_args.m_f00 = 0;
    msg.m_args.m_f04.m_a = 0;
    msg.m_args.m_f04.m_b = 0;
    ReadData_005dd2c0(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[143];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
