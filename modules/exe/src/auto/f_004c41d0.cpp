#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00583620]
void Call_00583620(void* arg) {
    MessageHandler* s = &g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x18];
    s->m_pfnHandle(arg, s->m_pContext);
}
