// Lua binding: builds a type-0x7a message from two values read from the Lua arguments and pushes it
// on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_00725900;

// src: GUESS (confidence: low)
struct Unk_006db680
{
    // src: GUESS (confidence: low)
    int m_pad00;
    // src: GUESS (confidence: low)
    int m_f04;
    // src: GUESS (confidence: low)
    int m_f08;
};

// src: GUESS (confidence: low) [0x006db680]
void ReadPair_006db680(lua_State* L, Unk_006db680* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00725900]
    MessageRecord_00725900* PushMessage7a_00725900(const MessageRecord_00725900& kRecord,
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

// src: GUESS (confidence: low) [0x007464b0]
int l_Call_007464b0(lua_State* L)
{
    Unk_006db680 kArgs;
    kArgs.m_pad00 = 0;
    ReadPair_006db680(L, &kArgs);
    // The original passes this 12-byte local where a 16-byte record is read, so the push copies 4
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage7a_00725900(
        reinterpret_cast<const MessageRecord_00725900&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
