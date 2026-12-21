#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
struct LuaMsg_00705850
{
    int m_value;
    char m_04;
    char m_flag;
};

// src: GUESS (confidence: low) [0x00705850]
int LuaDispatch_00705850(void* L)
{
    LuaMsg_00705850 msg;
    msg.m_value = 0;
    LuaNoOp_0085b020(L, &msg.m_flag);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[100];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
