// Lua binding: builds a type-0x82 message from a vector read from the Lua arguments and pushes it
// on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_007249e0;

// src: GUESS (confidence: low)
struct Vector3_006da7d0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low) [0x006dad70]
void ReadFirstVector3_006dad70(lua_State* L, Vector3_006da7d0& out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x007249e0]
    MessageRecord_007249e0* PushMessage82_007249e0(const MessageRecord_007249e0& kRecord,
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

// The message this binding builds: the serial slot and the vector.
// src: GUESS (confidence: low)
struct LuaPushArgs_00744b00
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Vector3_006da7d0 m_kRecord;
};

// src: GUESS (confidence: low) [0x00744b00]
int l_Call_00744b00(lua_State* L)
{
    LuaPushArgs_00744b00 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.x = 0.0f;
    kArgs.m_kRecord.y = 0.0f;
    kArgs.m_kRecord.z = 0.0f;
    ReadFirstVector3_006dad70(L, kArgs.m_kRecord);
    // The local and the queue's record are the same 16 bytes under two names; the cast passes one
    // as the other.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage82_007249e0(
        reinterpret_cast<const MessageRecord_007249e0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
