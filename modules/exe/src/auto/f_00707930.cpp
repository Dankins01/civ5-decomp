#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_006dc740
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_14;
    // src: GUESS (confidence: low)
    bool m_18;
};

// src: GUESS (confidence: low) [0x006dc740]
void ReadFromLua_006dc740(lua_State* L, Record_006dc740* r);

// src: GUESS (confidence: low) [0x00707930]
int l_CallImmediate_00707930(lua_State* L)
{
    Record_006dc740 msg;
    msg.m_00 = 0;
    msg.m_04 = -1;
    msg.m_08 = 0;
    msg.m_0c = 0;
    msg.m_10 = 0;
    msg.m_14 = -1;
    msg.m_18 = false;
    ReadFromLua_006dc740(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[70];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
