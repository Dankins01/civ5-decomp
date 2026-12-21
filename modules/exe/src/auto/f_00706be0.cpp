#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low)
struct LuaMsg_00706be0
{
    int m_00;
    int m_value;
};

// src: GUESS (confidence: low) [0x00706be0]
int LuaDispatch_00706be0(lua_State* L)
{
    LuaMsg_00706be0 msg;
    msg.m_00 = 0;
    msg.m_value = 0;
    GetLuaInt_00599900(L, &msg.m_value);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[144];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
