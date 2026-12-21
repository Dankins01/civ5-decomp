#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x0053c4c0]
void Call_0053c4c0(void* arg) {
    MessageHandler* s = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x1a];
    s->m_pfnHandle(arg, s->m_pContext);
}
