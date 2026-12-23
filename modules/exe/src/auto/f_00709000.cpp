// c5d-cflags: -/EHsc -/GL
// Takes a handler out of the list in slot 3 of the fourth handler object, if it is there.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
struct Delegate_00711af0 : public HandlerDelegate_006f8a20
{
};

// The fourth handler object, with 16 slots a table. Its first int already has a name of its own.
// src: GUESS (confidence: low)
struct MessageHandlers_02895500
{
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    MessageHandlerTable<0x10> m_akTables[1];
};
// src: GUESS (confidence: low) [0x02895500]
extern int g_queueIdx_02895500;

// src: GUESS (confidence: low) [0x00b54ec0]
inline SpinLock_00b4a410& GetNetSessionLock_00b54ec0()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}

// src: GUESS (confidence: low) [0x00709000]
void Unregister_00711af0(const Delegate_00711af0& kDelegate)
{
    MessageHandlers_02895500& rkHandlers = reinterpret_cast<MessageHandlers_02895500&>(g_queueIdx_02895500);
    HandlerList_006f8a20* pList = static_cast<HandlerList_006f8a20*>(
        rkHandlers.m_akTables[rkHandlers.m_iCurrent].m_akHandlers[3].m_pContext);
    SpinLock_00b4a410& kLock = GetNetSessionLock_00b54ec0();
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
