#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_006dc970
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
    int m_18;
};

// src: GUESS (confidence: low) [0x006dc970]
void ReadFromLua_006dc970(lua_State* L, Record_006dc970* r);

// src: GUESS (confidence: low) [0x00707d30]
int l_CallImmediate_00707d30(lua_State* L)
{
    Record_006dc970 msg;
    msg.m_00 = 0;
    msg.m_04 = -1;
    msg.m_08 = 0;
    msg.m_0c = 0;
    msg.m_10 = 0;
    msg.m_14 = -1;
    msg.m_18 = -1;
    ReadFromLua_006dc970(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[75];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
