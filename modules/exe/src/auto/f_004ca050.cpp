// c5d-cflags: -/EHsc -/GL
// Puts a handler alone in the list for message 0x32. If the list already has any, this happens only
// when the new one's first word is set.
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
class HandlerList_004ca050 : public HandlerList_006f8a20
{
public:
    // src: SDK
    void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
    // src: GUESS (confidence: low) [0x004c90b0]
    unsigned int push_back(const HandlerDelegate_006f8a20& kDelegate);
};

// The value is the delegate's address, as in the other calls that add a handler.
// src: GUESS (confidence: low) [0x004ca050]
void PostNetSession_004ca050(int value)
{
    SpinLock_00b4a410& kLock = GetNetSessionLock_00b4a3f0();
    kLock.Lock();
    const HandlerDelegate_006f8a20* pDelegate = reinterpret_cast<const HandlerDelegate_006f8a20*>(value);
    HandlerList_004ca050* pList = static_cast<HandlerList_004ca050*>(
        g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x32].m_pContext);
    if (pList->size() == 0 || pDelegate->m_i00)
    {
        pList->clear();
        pList->push_back(*pDelegate);
    }
    kLock.Unlock();
}
