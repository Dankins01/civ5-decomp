// Lua binding: builds a type-0x85 message from two ints read from the Lua arguments and pushes it
// on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (32 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_00726bb0;

// src: GUESS (confidence: low) [0x006dc460]
void ReadIntPairRev_006dc460(lua_State* L, int* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00726bb0]
    MessageRecord_00726bb0* PushMessage85_00726bb0(const MessageRecord_00726bb0& kRecord,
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

// The message this binding builds: the serial slot and five ints, the reader filling the first two. It is 24 bytes, but the
// queue's push copies a whole 32-byte record from it.
// src: GUESS (confidence: low)
struct LuaPushArgs_00746fa0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_14;
};

// src: GUESS (confidence: low) [0x00746fa0]
int l_Call_00746fa0(lua_State* L)
{
    LuaPushArgs_00746fa0 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_04 = 0;
    kArgs.m_08 = -1;
    kArgs.m_0c = 0;
    kArgs.m_10 = 0;
    kArgs.m_14 = 0;
    ReadIntPairRev_006dc460(L, &kArgs.m_04);
    // The original passes this 24-byte local where a 32-byte record is read, so
    // the push copies 8 bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage85_00726bb0(
        reinterpret_cast<const MessageRecord_00726bb0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
