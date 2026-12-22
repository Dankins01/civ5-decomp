// Lua binding: builds a type-0x6f message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_0066f9f0;

// src: GUESS (confidence: low)
struct Record_004a42c0
{
    // src: GUESS (confidence: low)
    int m_header;
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: GUESS (confidence: low) [0x006db780]
void ReadFromLua_004a42c0(lua_State* L, Record_004a42c0* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066f9f0]
    MessageRecord_0066f9f0* PushMessage6f_0066f9f0(const MessageRecord_0066f9f0& kRecord,
        const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low)
    char m_pad[0x34];
};

// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    // src: GUESS (confidence: low)
    MessageQueue_005d9d50 m_queue;
    // src: GUESS (confidence: low)
    FCriticalSection m_lock;
};

// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low) [0x00746e70]
int l_Call_00746e70(lua_State* L)
{
    Record_004a42c0 kArgs;
    kArgs.m_a = -1;
    kArgs.m_b = -1;
    kArgs.m_c = -1;
    kArgs.m_header = 0;
    ReadFromLua_004a42c0(L, &kArgs);
    // The local and the queue's record are the same 16 bytes under two names; the cast passes one
    // as the other.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage6f_0066f9f0(
        reinterpret_cast<const MessageRecord_0066f9f0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
