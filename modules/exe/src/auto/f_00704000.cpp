#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Unk_0043a4f0
{
    // src: GUESS (confidence: low)
    int m_f00;
    // src: GUESS (confidence: low)
    int m_f04;
    // src: GUESS (confidence: low)
    int m_f08;
    // src: GUESS (confidence: low)
    short m_f0c;
    // src: GUESS (confidence: low)
    short m_f0e;
};

// src: GUESS (confidence: low) [0x006db210]
void ReadData_0043a4f0(lua_State* L, Unk_0043a4f0* s);

// src: GUESS (confidence: low)
struct LuaMsg_00704000
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    Unk_0043a4f0 m_kValue;
};

// src: GUESS (confidence: low) [0x00704000]
int l_CallImmediate_00704000(lua_State* L)
{
    LuaMsg_00704000 msg;
    msg.m_00 = 0;
    msg.m_kValue.m_f00 = -1;
    msg.m_kValue.m_f04 = -1;
    msg.m_kValue.m_f08 = 1;
    msg.m_kValue.m_f0c = 0;
    msg.m_kValue.m_f0e = 0;
    ReadData_0043a4f0(L, &msg.m_kValue);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[57];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
