#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_0050c4a0
{
    unsigned int m_flags;
    int m_a;
    int m_b;
    unsigned char m_c;
};

// src: GUESS (confidence: low) [0x006dc620]
void ReadFromLua_0050c4a0(lua_State* L, Record_0050c4a0* out);

// src: GUESS (confidence: low) [0x00707250]
int LuaDispatch_00707250(lua_State* L)
{
    Record_0050c4a0 msg;
    msg.m_flags = 0;
    ReadFromLua_0050c4a0(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[10];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
