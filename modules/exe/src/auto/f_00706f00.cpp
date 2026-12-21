#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Unk_004fc420
{
    int m_pad00;
    int m_f04;
    bool m_f08;
    int m_f0c;
    int m_f10;
    int m_f14;
};

// src: GUESS (confidence: low) [0x006dbd70]
void ReadData_004fc420(lua_State* L, Unk_004fc420* out);

// src: GUESS (confidence: low) [0x00706f00]
int LuaDispatch_00706f00(lua_State* L)
{
    Unk_004fc420 msg;
    msg.m_pad00 = 0;
    ReadData_004fc420(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[148];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
