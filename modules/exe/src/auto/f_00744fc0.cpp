// Lua binding: builds a type-0x2b message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006d0660;

// src: GUESS (confidence: low)
struct UnkLuaArgs_006da9f0
{
    // src: GUESS (confidence: low)
    short m_a;
    // src: GUESS (confidence: low)
    short m_b;
    // src: GUESS (confidence: low)
    unsigned int m_c;
    // src: GUESS (confidence: low)
    int m_d;
};

// src: GUESS (confidence: low) [0x006da9f0]
void ReadLuaArgs_006da9f0(lua_State* L, UnkLuaArgs_006da9f0* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d0660]
    MessageRecord_006d0660* PushMessage2b_006d0660(const MessageRecord_006d0660& kRecord,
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
struct LuaPushArgs_00744fc0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    UnkLuaArgs_006da9f0 m_kRecord;
};

// src: GUESS (confidence: low) [0x00744fc0]
int l_Call_00744fc0(lua_State* L)
{
    LuaPushArgs_00744fc0 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_a = 0;
    kArgs.m_kRecord.m_b = 0;
    kArgs.m_kRecord.m_c = 0;
    kArgs.m_kRecord.m_d = 0;
    ReadLuaArgs_006da9f0(L, &kArgs.m_kRecord);
    // The local and the queue's record are the same 16 bytes under two names; the cast passes one
    // as the other.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage2b_006d0660(
        reinterpret_cast<const MessageRecord_006d0660&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
