#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Vec2_006da710
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Record_006dbfc0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vec2_006da710 m_kPos;
    // src: GUESS (confidence: low)
    float m_fZ;
};

// src: GUESS (confidence: low) [0x006dbfc0]
void ReadLuaPosition_006dbfc0(lua_State* L, Record_006dbfc0* pRecord);

// src: GUESS (confidence: low) [0x007033e0]
int l_CallImmediate_007033e0(lua_State* L)
{
    Record_006dbfc0 msg;
    msg.m_i00 = 0;
    ReadLuaPosition_006dbfc0(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[23];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
