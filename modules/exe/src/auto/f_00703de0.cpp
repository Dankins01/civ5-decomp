#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_0068a740
{
    short m_a;
    short m_b;
    int m_c;
};

// src: GUESS (confidence: low) [0x006daaa0]
void ReadFromLua_0068a740(lua_State* L, Record_0068a740* out);

// src: GUESS (confidence: low) [0x00703de0]
int LuaDispatch_00703de0(lua_State* L)
{
    Record_0068a740 msg;
    msg.m_a = 0;
    msg.m_b = 0;
    msg.m_c = 5;
    ReadFromLua_0068a740(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[125];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
