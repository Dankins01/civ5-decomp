// A net-session post: under a spin lock (a function-local static, so it's set up on first
// use), posts the value to the session in one handler slot of the per-context table.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low) [0x005d10c0]
class NetSession_005d10c0
{
public:
    // src: GUESS (confidence: low) [0x005d10c0]
    void Post(int value);
};

// One entry per context, 0x600 bytes apart; this slot holds a callback and a session.
// src: GUESS (confidence: low)
struct Handler_005850d0
{
    // src: GUESS (confidence: low)
    void (*fn)(void*, void*);
    // src: GUESS (confidence: low)
    NetSession_005d10c0* session;
    // src: GUESS (confidence: low)
    char pad[0x600 - 8];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01893a40]
extern Handler_005850d0 g_handlers_01a0e4c0[];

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

// src: GUESS (confidence: low) [0x007856e0]
void PostNetSession_007856e0(int value)
{
    SpinLock_00b4a410& lock = GetNetSessionLock_00b4a3f0();
    lock.Lock();
    g_handlers_01a0e4c0[g_currentHandler_00668db0].session->Post(value);
    lock.Unlock();
}
