// c5d-cflags: -/EHsc -/GL
// Takes a handler out of the list for message 0x7b, if it is there.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
struct Delegate_007185d0 : public HandlerDelegate_006f8a20
{
};

// src: GUESS (confidence: low) [0x0070b100]
void Unregister_007185d0(const Delegate_007185d0& kDelegate)
{
    HandlerList_006f8a20* pList = static_cast<HandlerList_006f8a20*>(
        g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x7b].m_pContext);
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
