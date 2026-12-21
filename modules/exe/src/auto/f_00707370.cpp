#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct FloatInt_006db480
{
    float m_f;
    int m_i;
};

// src: GUESS (confidence: low) [0x006db480]
void ReadFloatInt_006db480(lua_State* L, FloatInt_006db480* out);

// src: GUESS (confidence: low) [0x00707370]
int LuaDispatch_00707370(lua_State* L)
{
    FloatInt_006db480 msg;
    msg.m_f = 1.0f;
    msg.m_i = -1;
    ReadFloatInt_006db480(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[17];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
