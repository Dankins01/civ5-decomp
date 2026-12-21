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

// src: GUESS (confidence: low)
struct LuaMsg_00707ab0
{
    // src: GUESS (confidence: low)
    Record_006dca10 m_kRecord;
    // src: GUESS (confidence: low)
    int m_18;
};

// src: GUESS (confidence: low) [0x00707ab0]
int l_CallImmediate_00707ab0(lua_State* L)
{
    LuaMsg_00707ab0 msg;
    msg.m_kRecord.m_i00 = 0;
    msg.m_kRecord.m_i04 = -1;
    msg.m_kRecord.m_i08 = 0;
    msg.m_kRecord.m_i0c = 0;
    msg.m_kRecord.m_i10 = 0;
    msg.m_kRecord.m_i14 = -1;
    msg.m_18 = 0;
    ReadLuaRecord_006dca10(L, &msg.m_kRecord);
    MessageHandler* h = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[72];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
