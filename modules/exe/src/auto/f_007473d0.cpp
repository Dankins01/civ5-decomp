// Lua binding: builds a type-0x93 message from an unsigned int read from the Lua arguments and
// pushes it on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006d0f50;

// src: GUESS (confidence: low)
struct UIntResult_00457340
{
    // src: GUESS (confidence: low)
    int m_pad0;
    // src: GUESS (confidence: low)
    unsigned int m_value;
};

// src: GUESS (confidence: low) [0x006dbcb0]
void ReadUIntArg_00457340(lua_State* L, UIntResult_00457340* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d0f50]
    MessageRecord_006d0f50* PushMessage93_006d0f50(const MessageRecord_006d0f50& kRecord,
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

// src: GUESS (confidence: low) [0x007473d0]
int l_Call_007473d0(lua_State* L)
{
    UIntResult_00457340 kArgs;
    kArgs.m_pad0 = 0;
    ReadUIntArg_00457340(L, &kArgs);
    // The original passes this 8-byte local where a 16-byte record is read, so the push copies 8
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage93_006d0f50(
        reinterpret_cast<const MessageRecord_006d0f50&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
