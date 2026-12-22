#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct ShortPairInt_006da960
{
    // src: GUESS (confidence: low)
    short m_sA;
    // src: GUESS (confidence: low)
    short m_sB;
    // src: GUESS (confidence: low)
    int m_iC;
};

// src: GUESS (confidence: low) [0x006da960]
void ReadShortPairInt_006da960(lua_State* L, ShortPairInt_006da960* p);

// src: GUESS (confidence: low)
struct LuaMsg_00703a80
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    ShortPairInt_006da960 m_kValue;
};

// src: GUESS (confidence: low) [0x00703a80]
int l_CallImmediate_00703a80(lua_State* L)
{
    LuaMsg_00703a80 msg;
    msg.m_00 = 0;
    msg.m_kValue.m_sA = 0;
    msg.m_kValue.m_sB = 0;
    msg.m_kValue.m_iC = -1;
    ReadShortPairInt_006da960(L, &msg.m_kValue);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[49];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
