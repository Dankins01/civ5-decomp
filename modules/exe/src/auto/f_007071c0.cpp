#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct IntFloat_006dc170
{
    int m_i;
    float m_f;
};

// src: GUESS (confidence: low) [0x006dc170]
void ReadIntFloat_006dc170(lua_State* L, IntFloat_006dc170* out);

// src: GUESS (confidence: low) [0x007071c0]
int LuaDispatch_007071c0(lua_State* L)
{
    IntFloat_006dc170 msg;
    msg.m_i = 0;
    msg.m_f = 0.0f;
    ReadIntFloat_006dc170(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[2];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
