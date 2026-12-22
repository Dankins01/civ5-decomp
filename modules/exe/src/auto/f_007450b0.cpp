// Lua binding: builds a type-0x2d message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006cffe0;

// src: GUESS (confidence: low)
struct Record_006dacb0
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    short m_04;
    // src: GUESS (confidence: low)
    short m_06;
    // src: GUESS (confidence: low)
    char m_08;
    // src: GUESS (confidence: low)
    char m_09;
};

// src: GUESS (confidence: low) [0x006dacb0]
void ReadFromLua_006dacb0(lua_State* L, Record_006dacb0* r);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cffe0]
    MessageRecord_006cffe0* PushMessage2d_006cffe0(const MessageRecord_006cffe0& kRecord,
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
struct LuaPushArgs_007450b0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Record_006dacb0 m_kRecord;
};

// src: GUESS (confidence: low) [0x007450b0]
int l_Call_007450b0(lua_State* L)
{
    LuaPushArgs_007450b0 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_00 = -1;
    kArgs.m_kRecord.m_04 = 0;
    kArgs.m_kRecord.m_06 = 0;
    kArgs.m_kRecord.m_08 = 0;
    kArgs.m_kRecord.m_09 = 2;
    ReadFromLua_006dacb0(L, &kArgs.m_kRecord);
    // The local and the queue's record are the same 16 bytes under two names; the cast passes one
    // as the other.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage2d_006cffe0(
        reinterpret_cast<const MessageRecord_006cffe0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
