// c5d-cflags: +/GS-
#include <string.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct TraceEvent_00669e70 {
    // src: GUESS (confidence: low)
    int m_iKind;     // +0x00
    unsigned char m_pad04[0x314 - 0x04];
};

// src: GUESS (confidence: low) [0x00669e70]
void __stdcall SendTraceEvent_00669e70(bool bBegin)
{
    TraceEvent_00669e70 kEvent;
    memset(&kEvent, 0, sizeof(kEvent));
    kEvent.m_iKind = bBegin ? 3 : 4;
    MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x65];
    kHandler.m_pfnHandle(&kEvent, kHandler.m_pContext);
}
