#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Unk_006db680
{
    int m_pad00;
    int m_f04;
    int m_f08;
};

// src: GUESS (confidence: low) [0x006db680]
void ReadPair_006db680(lua_State* L, Unk_006db680* out);

// src: GUESS (confidence: low) [0x00705220]
int LuaDispatch_00705220(lua_State* L)
{
    Unk_006db680 msg;
    msg.m_pad00 = 0;
    ReadPair_006db680(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[121];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
