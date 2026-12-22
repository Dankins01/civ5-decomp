// Lua binding: builds a type-0x92 message from an int read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_00727160;

// src: GUESS (confidence: low)
struct Target_005d5680
{
    // src: GUESS (confidence: low)
    int pad;
    // src: GUESS (confidence: low)
    int val;
};

// src: GUESS (confidence: low) [0x006dbac0]
void GetLuaInt2_005d5680(lua_State* L, Target_005d5680* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00727160]
    MessageRecord_00727160* PushMessage92_00727160(const MessageRecord_00727160& kRecord,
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

// src: GUESS (confidence: low) [0x00747370]
int l_Call_00747370(lua_State* L)
{
    Target_005d5680 kArgs;
    kArgs.pad = 0;
    GetLuaInt2_005d5680(L, &kArgs);
    // The original passes this 8-byte local where a 16-byte record is read, so the push copies 8
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage92_00727160(
        reinterpret_cast<const MessageRecord_00727160&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
