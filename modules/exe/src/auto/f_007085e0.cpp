#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x006dbbd0]
void ReadFloatPair_006dbbd0(lua_State* L, float* out);

// src: GUESS (confidence: low)
struct LuaMsg_007085e0
{
    float m_values[2];
    bool m_flag;
};

// src: GUESS (confidence: low) [0x007085e0]
int LuaDispatch_007085e0(lua_State* L)
{
    LuaMsg_007085e0 msg;
    msg.m_values[0] = 0.0f;
    msg.m_values[1] = 0.0f;
    msg.m_flag = false;
    ReadFloatPair_006dbbd0(L, msg.m_values);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[94];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
