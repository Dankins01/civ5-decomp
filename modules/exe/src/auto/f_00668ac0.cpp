#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x006726b0]
void Call_006726b0(void* arg) {
    MessageHandler* s = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x60];
    s->m_pfnHandle(arg, s->m_pContext);
}
