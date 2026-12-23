// A net-session post: under a spin lock (a function-local static, so it's set up on first
// use), posts the value to the session in one handler slot of the per-context table.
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

// src: GUESS (confidence: low) [0x00b54ec0]
inline SpinLock_00b4a410& GetNetSessionLock_00b54ec0()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}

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

// src: GUESS (confidence: low) [0x0071fc80]
void PostNetSession_0071fc80(int value)
{
    SpinLock_00b4a410& lock = GetNetSessionLock_00b54ec0();
    lock.Lock();
    MessageHandlers_02895500& rkHandlers = reinterpret_cast<MessageHandlers_02895500&>(g_queueIdx_02895500);
    static_cast<NetSession_005d10c0*>(rkHandlers.m_akTables[rkHandlers.m_iCurrent].m_akHandlers[3].m_pContext)->Post(value);
    lock.Unlock();
}
