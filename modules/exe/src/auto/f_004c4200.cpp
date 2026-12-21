#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x005426b0]
void Call_005426b0(void* arg) {
    MessageHandler* s = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x17];
    s->m_pfnHandle(arg, s->m_pContext);
}
