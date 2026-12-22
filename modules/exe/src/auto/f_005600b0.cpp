// Posts a value to the net session behind one message handler, under the net session spin lock.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
class NetSession_005d10c0
{
public:
    // src: GUESS (confidence: low) [0x005d10c0]
    void Post(int iValue);
};
// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    void (*m_pfn)(void* pMessage, void* pContext);  // src: GUESS (confidence: low)
    void* m_pContext;                               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LuaHandlerTable_02895798
{
    LuaHandler_02895798 m_akHandlers[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02895798]
extern LuaHandlerTable_02895798 g_luaHandlers_02895798[];

// src: GUESS (confidence: low)
struct SpinLock_00b4a410
{
    SpinLock_00b4a410() : m_lLock(0) {}
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) != 0)
        {
        }
    }
    void Unlock() { m_lLock = 0; }
    LONG m_lLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4a410]
inline SpinLock_00b4a410& GetNetSessionLock_00b4a410()
{
    static SpinLock_00b4a410 s_lock;
    return s_lock;
}

// src: GUESS (confidence: low) [0x005600b0]
void PostNetSession_005600b0(int iMessage, int iValue)
{
    SpinLock_00b4a410& kLock = GetNetSessionLock_00b4a410();
    kLock.Lock();
    static_cast<NetSession_005d10c0*>(g_luaHandlers_02895798[g_Idx_00583620].m_akHandlers[iMessage - 2].m_pContext)->Post(iValue);
    kLock.Unlock();
}
