// c5d-cflags: -/EHsc -/GL
// Takes a handler out of the list for message 0x94, if it is there.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
struct Delegate_0071ca40 : public HandlerDelegate_006f8a20
{
};

// src: GUESS (confidence: low) [0x0066c4c0]
void Unregister_0071ca40(const Delegate_0071ca40& kDelegate)
{
    HandlerList_006f8a20* pList = static_cast<HandlerList_006f8a20*>(
        g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x94].m_pContext);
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
