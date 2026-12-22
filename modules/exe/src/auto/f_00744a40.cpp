// Lua binding: builds a type-0x18 message from a position read from the Lua arguments and pushes it
// on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_00724840;

// src: GUESS (confidence: low)
struct Vec2_006da710
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Record_006dbfc0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vec2_006da710 m_kPos;
    // src: GUESS (confidence: low)
    float m_fZ;
};

// src: GUESS (confidence: low) [0x006dbfc0]
void ReadLuaPosition_006dbfc0(lua_State* L, Record_006dbfc0* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00724840]
    MessageRecord_00724840* PushMessage18_00724840(const MessageRecord_00724840& kRecord,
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

// src: GUESS (confidence: low) [0x00744a40]
int l_Call_00744a40(lua_State* L)
{
    Record_006dbfc0 kArgs;
    kArgs.m_i00 = 0;
    ReadLuaPosition_006dbfc0(L, &kArgs);
    // The local and the queue's record are the same 16 bytes under two names; the cast passes one
    // as the other.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage18_00724840(
        reinterpret_cast<const MessageRecord_00724840&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
