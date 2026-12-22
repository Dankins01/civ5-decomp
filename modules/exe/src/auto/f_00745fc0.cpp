// Lua binding: builds a type-0x55 message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (32 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_007252d0;

// src: GUESS (confidence: low)
struct Record_006db380
{
    // src: GUESS (confidence: low)
    float m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    bool m_0c;
};

// src: GUESS (confidence: low) [0x006db380]
void ReadFromLua_006db380(lua_State* L, Record_006db380* r);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x007252d0]
    MessageRecord_007252d0* PushMessage55_007252d0(const MessageRecord_007252d0& kRecord,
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

// The message this binding builds: the serial slot and the reader's record.
// src: GUESS (confidence: low)
struct LuaPushArgs_00745fc0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Record_006db380 m_kRecord;
};

// src: GUESS (confidence: low) [0x00745fc0]
int l_Call_00745fc0(lua_State* L)
{
    LuaPushArgs_00745fc0 kArgs;
    kArgs.m_serial = 0;
    ReadFromLua_006db380(L, &kArgs.m_kRecord);
    // The original passes this 20-byte local where a 32-byte record is read, so the push copies 12
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage55_007252d0(
        reinterpret_cast<const MessageRecord_007252d0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
