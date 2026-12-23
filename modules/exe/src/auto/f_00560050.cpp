// A net-session post: under a spin lock (a function-local static, so it's set up on first
// use), posts the value to the session in the given handler slot of the per-context table.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x005d10c0]
class NetSession_005d10c0
{
public:
    // src: GUESS (confidence: low) [0x005d10c0]
    void Post(int value);
};

// src: GUESS (confidence: low)
struct SpinLock_00b4a410
{
    SpinLock_00b4a410() : m_lock(0) {}
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lock, 1, 0) != 0)
        {
        }
    }
    void Unlock() { m_lock = 0; }

    // src: GUESS (confidence: low)
    LONG m_lock;
};

// src: GUESS (confidence: low) [0x00b4a3f0]
inline SpinLock_00b4a410& GetNetSessionLock_00b4a3f0()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}

// src: GUESS (confidence: low) [0x00560050]
void PostNetSession_00560050(unsigned int uMessage, int value)
{
    SpinLock_00b4a410& lock = GetNetSessionLock_00b4a3f0();
    lock.Lock();
    static_cast<NetSession_005d10c0*>(g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[uMessage].m_pContext)->Post(value);
    lock.Unlock();
}
