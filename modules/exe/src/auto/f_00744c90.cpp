// Lua binding: reads two ints from the Lua arguments into a type-0x21 message record and pushes
// it on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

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
struct MessageRecord_00724d20
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    int m_field08;
    // src: GUESS (confidence: low)
    int m_field0C;
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00724d20]
    MessageRecord_00724d20* PushMessage21_00724d20(const MessageRecord_00724d20& kRecord,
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

// The message this binding builds: the serial slot and the two ints. It is 12 bytes, but the
// queue's push copies a whole 16-byte record from it.
// src: GUESS (confidence: low)
struct LuaPushArgs_00744c90
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    IntPair_006a2c90 m_kPair;
};

// src: GUESS (confidence: low) [0x00744c90]
int l_Call_00744c90(lua_State* L)
{
    LuaPushArgs_00744c90 kArgs;
    kArgs.m_serial = 0;
    Lua_ReadIntPair_006a2c90(L, &kArgs.m_kPair);
    // The original passes this 12-byte local where a 16-byte record is read, so the
    // push copies 4 bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage21_00724d20(
        reinterpret_cast<const MessageRecord_00724d20&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
