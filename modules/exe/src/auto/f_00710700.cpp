// c5d-cflags: -/EHsc -/GL
// Takes a handler out of the list for message 0x64, if it is there.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
struct Delegate_0071f470 : public HandlerDelegate_006f8a20
{
};

// src: GUESS (confidence: low) [0x00710700]
void Unregister_0071f470(const Delegate_0071f470& kDelegate)
{
    HandlerList_006f8a20* pList = static_cast<HandlerList_006f8a20*>(
        g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x64].m_pContext);
    SpinLock_00b4a410& kLock = GetNetSessionLock_00b4a3f0();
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
