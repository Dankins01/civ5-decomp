#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_006dacb0
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    short m_04;
    // src: GUESS (confidence: low)
    short m_06;
    // src: GUESS (confidence: low)
    char m_08;
    // src: GUESS (confidence: low)
    char m_09;
};

// src: GUESS (confidence: low) [0x006dacb0]
void ReadFromLua_006dacb0(lua_State* L, Record_006dacb0* r);

// src: GUESS (confidence: low)
struct LuaMsg_00703e30
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    Record_006dacb0 m_kRecord;
};

// src: GUESS (confidence: low) [0x00703e30]
int l_CallImmediate_00703e30(lua_State* L)
{
    LuaMsg_00703e30 msg;
    msg.m_00 = 0;
    msg.m_kRecord.m_00 = -1;
    msg.m_kRecord.m_04 = 0;
    msg.m_kRecord.m_06 = 0;
    msg.m_kRecord.m_08 = 0;
    msg.m_kRecord.m_09 = 2;
    ReadFromLua_006dacb0(L, &msg.m_kRecord);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[45];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
