// Lua binding: builds a type-0x40 message from two ints read from the Lua arguments and pushes it
// on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (32 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006cf3b0;

// src: GUESS (confidence: low)
struct IntPair_006a2c90
{
    // src: GUESS (confidence: low)
    int m_x;
    // src: GUESS (confidence: low)
    int m_y;
};

// src: GUESS (confidence: low) [0x006db080]
void Lua_ReadIntPair_006a2c90(lua_State* L, IntPair_006a2c90* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cf3b0]
    MessageRecord_006cf3b0* PushMessage40_006cf3b0(const MessageRecord_006cf3b0& kRecord,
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

// The message this binding builds: the serial slot, the two ints and two more ints (the last one never set). It is 20 bytes, but the
// queue's push copies a whole 32-byte record from it.
// src: GUESS (confidence: low)
struct LuaPushArgs_007455f0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    IntPair_006a2c90 m_kPair;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
};

// src: GUESS (confidence: low) [0x007455f0]
int l_Call_007455f0(lua_State* L)
{
    LuaPushArgs_007455f0 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kPair.m_x = 0;
    kArgs.m_kPair.m_y = 0;
    kArgs.m_0c = 0;
    Lua_ReadIntPair_006a2c90(L, &kArgs.m_kPair);
    // The original passes this 20-byte local where a 32-byte record is read, so
    // the push copies 12 bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage40_006cf3b0(
        reinterpret_cast<const MessageRecord_006cf3b0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
