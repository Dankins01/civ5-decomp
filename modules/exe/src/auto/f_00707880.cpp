#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_006dca10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: GUESS (confidence: low) [0x006dca10]
void ReadLuaRecord_006dca10(lua_State* L, Record_006dca10* pRecord);

// src: GUESS (confidence: low) [0x00707880]
int l_CallImmediate_00707880(lua_State* L)
{
    Record_006dca10 msg;
    msg.m_i00 = 0;
    msg.m_i04 = -1;
    msg.m_i08 = 0;
    msg.m_i0c = 0;
    msg.m_i10 = 0;
    msg.m_i14 = -1;
    ReadLuaRecord_006dca10(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[68];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
