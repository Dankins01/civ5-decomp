#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_006db380
{
    // src: GUESS (confidence: low)
    float m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    bool m_0c;
};

// src: GUESS (confidence: low) [0x006db380]
void ReadFromLua_006db380(lua_State* L, Record_006db380* r);

// src: GUESS (confidence: low)
struct LuaMsg_00704b10
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    Record_006db380 m_kRecord;
};

// src: GUESS (confidence: low) [0x00704b10]
int l_CallImmediate_00704b10(lua_State* L)
{
    LuaMsg_00704b10 msg;
    msg.m_00 = 0;
    ReadFromLua_006db380(L, &msg.m_kRecord);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[85];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
