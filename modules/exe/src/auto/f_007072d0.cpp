#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Flags3_006db410
{
    // src: GUESS (confidence: low)
    bool m_a;
    // src: GUESS (confidence: low)
    bool m_b;
    // src: GUESS (confidence: low)
    bool m_c;
};

// src: GUESS (confidence: medium) [0x006db410]
void ReadFlags3_006db410(lua_State* L, Flags3_006db410* out);

// src: GUESS (confidence: low) [0x007072d0]
int l_CallImmediate_007072d0(lua_State* L)
{
    Flags3_006db410 msg;
    msg.m_a = true;
    msg.m_b = false;
    msg.m_c = false;
    ReadFlags3_006db410(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[23];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
