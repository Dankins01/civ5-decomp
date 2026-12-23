// c5d-cflags: -/EHsc -/GL
// Takes a handler out of the list for message 0x0f, if it is there.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
struct Delegate_00711820 : public HandlerDelegate_006f8a20
{
};

// src: GUESS (confidence: low) [0x005c9e80]
void Unregister_00711820(const Delegate_00711820& kDelegate)
{
    HandlerList_006f8a20* pList = static_cast<HandlerList_006f8a20*>(
        g_kMessageHandlers_02894a00.m_akTables[g_kMessageHandlers_02894a00.m_iCurrent].m_akHandlers[0x0f].m_pContext);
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
