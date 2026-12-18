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

// The handler table: one entry per context, 0xc0 handlers.
// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    // src: GUESS (confidence: low)
    void (*m_fn)(void* msg, void* ctx);
    // src: GUESS (confidence: low)
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_01893998
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0xc0];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x01893998]
extern LuaHandlerTable_01893998 g_luaHandlers_01893998[];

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

// src: GUESS (confidence: low) [0x0064b5b0]
void PostNetSession_0064b5b0(int value)
{
    SpinLock_00b4a410& lock = GetNetSessionLock_00b4a3f0();
    lock.Lock();
    static_cast<NetSession_005d10c0*>(g_luaHandlers_01893998[g_currentHandler_00668db0].m_handlers[0x28].m_ctx)->Post(value);
    lock.Unlock();
}
