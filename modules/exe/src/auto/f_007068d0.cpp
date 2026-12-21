#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
struct LuaMsg_007068d0
{
    int m_value;
    char m_04;
    char m_flag;
};

// src: GUESS (confidence: low) [0x007068d0]
int LuaDispatch_007068d0(void* L)
{
    LuaMsg_007068d0 msg;
    msg.m_value = 0;
    LuaNoOp_0085b020(L, &msg.m_flag);
    MessageHandler* h = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[138];
    h->m_pfnHandle(&msg, h->m_pContext);
    return 0;
}
