// c5d-cflags: -/EHsc -/GL
// Takes a handler out of the list for message 0x13, if it is there.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
struct Delegate_004e00a0 : public HandlerDelegate_006f8a20
{
};

// src: GUESS (confidence: low) [0x004e00a0]
void Unregister_004e00a0(const Delegate_004e00a0& kDelegate)
{
    HandlerList_006f8a20* pList = static_cast<HandlerList_006f8a20*>(
        g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[0x13].m_pContext);
    SpinLock_00b4a410& kLock = GetNetSessionLock_00b4a3d0();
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
