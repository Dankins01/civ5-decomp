#include "LuaApi.h"
#include "MessageHandlers.h"

// The reader's record, with the bytes it doesn't read named as ints.
// src: GUESS (confidence: low)
struct Record_0050c800
{
    // src: GUESS (confidence: low)
    int m_second;
    // src: GUESS (confidence: low)
    int m_first;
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
    // src: GUESS (confidence: low)
    int m_1c;
    // src: GUESS (confidence: low)
    float m_value;
};

// src: GUESS (confidence: low) [0x006dc230]
void ReadFromLua_0050c800(lua_State* L, Record_0050c800* out);

// src: GUESS (confidence: low)
struct LuaMsg_00704920
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    Record_0050c800 m_kRecord;
    // src: GUESS (confidence: low)
    int m_28;
};

// src: GUESS (confidence: low) [0x00704920]
int l_CallImmediate_00704920(lua_State* L)
{
    LuaMsg_00704920 msg;
    msg.m_00 = 0;
    msg.m_kRecord.m_second = 0;
    msg.m_kRecord.m_first = -1;
    msg.m_kRecord.m_08 = 0;
    msg.m_kRecord.m_0c = 0;
    msg.m_kRecord.m_10 = 0;
    msg.m_kRecord.m_14 = 0;
    msg.m_kRecord.m_18 = 0;
    msg.m_kRecord.m_1c = 0;
    msg.m_kRecord.m_value = 0.0f;
    msg.m_28 = -1;
    ReadFromLua_0050c800(L, &msg.m_kRecord);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[80];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
