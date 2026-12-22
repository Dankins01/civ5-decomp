#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Record_004a42c0
{
    // src: GUESS (confidence: low)
    int m_header;
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: GUESS (confidence: low) [0x006db780]
void ReadFromLua_004a42c0(lua_State* L, Record_004a42c0* out);

// src: GUESS (confidence: low) [0x00705b10]
int l_CallImmediate_00705b10(lua_State* L)
{
    Record_004a42c0 msg;
    msg.m_a = -1;
    msg.m_b = -1;
    msg.m_c = -1;
    msg.m_header = 0;
    ReadFromLua_004a42c0(L, &msg);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[111];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
