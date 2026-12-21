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

// src: GUESS (confidence: low) [0x00b4a410]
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

    volatile LONG m_lock;
};

// src: GUESS (confidence: low) [0x00b4a410]
inline SpinLock_00b4a410& GetNetSessionLock_00b4a410()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}

// src: GUESS (confidence: low) [0x007d27a0]
void PostNetSession_007d27a0(int value)
{
    SpinLock_00b4a410& lock = GetNetSessionLock_00b4a410();
    lock.Lock();
    static_cast<NetSession_005d10c0*>(g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[0x98].m_pContext)->Post(value);
    lock.Unlock();
}
