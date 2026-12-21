#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Unk_0042f810
{
    short m_f00;
    short m_f02;
    int m_f04;
    int m_f08;
};

// src: GUESS (confidence: low) [0x006db940]
void ReadData_0042f810(lua_State* L, Unk_0042f810* out);

// src: GUESS (confidence: low) [0x00708200]
int LuaDispatch_00708200(lua_State* L)
{
    Unk_0042f810 msg;
    msg.m_f00 = 0;
    msg.m_f02 = 0;
    ReadData_0042f810(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[86];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
