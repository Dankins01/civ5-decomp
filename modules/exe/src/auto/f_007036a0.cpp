#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Unk_006caa00
{
    short m_f00;
    short m_f02;
    int m_f04;
    bool m_f08;
};

// src: GUESS (confidence: low) [0x006dada0]
void ReadData_006caa00(lua_State* L, Unk_006caa00* out);

// src: GUESS (confidence: low)
struct LuaMsg_007036a0
{
    int m_00;
    Unk_006caa00 m_args;
};

// src: GUESS (confidence: low) [0x007036a0]
int LuaDispatch_007036a0(lua_State* L)
{
    LuaMsg_007036a0 msg;
    msg.m_00 = 0;
    msg.m_args.m_f00 = 0;
    msg.m_args.m_f02 = 0;
    ReadData_006caa00(L, &msg.m_args);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[28];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
