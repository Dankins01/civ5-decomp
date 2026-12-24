// c5d-cflags: -/EHsc -/GL
// Takes a handler out of the list for the given message, if it is there.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
struct Delegate_006579c0 : public HandlerDelegate_006f8a20
{
};

// src: GUESS (confidence: low) [0x006579c0]
void UnregisterMessage_006579c0(unsigned int uMessage, const Delegate_006579c0& kDelegate)
{
    HandlerList_006f8a20* pList = static_cast<HandlerList_006f8a20*>(
        g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[uMessage].m_pContext);
    SpinLock_00b4a410& kLock = GetNetSessionLock_00b4a410();
    kLock.Lock();
    HandlerList_006f8a20::iterator it = pList->begin();
    for (unsigned int i = 0; i < pList->size(); ++i)
    {
        if (*it == kDelegate)
        {
            pList->erase(it);
            kLock.Unlock();
            return;
        }
        ++it;
    }
    kLock.Unlock();
}
