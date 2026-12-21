#include "MessageHandlers.h"

// On event 2, calls the current handler's callback with a pointer to the
// event code and the handler's user data.

// src: GUESS (confidence: low) [0x005850d0]
void __stdcall OnEvent_005850d0(int event)
{
    switch (event)
    {
    case 2:
        {
            MessageHandler* handler = &g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x16];
            handler->m_pfnHandle(&event, handler->m_pContext);
        }
        break;
    }
}
