// Lua binding: builds a type-0x1d message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_00724b80;

// src: GUESS (confidence: low)
struct Unk_006caa00
{
    // src: GUESS (confidence: low)
    short m_f00;
    // src: GUESS (confidence: low)
    short m_f02;
    // src: GUESS (confidence: low)
    int m_f04;
    // src: GUESS (confidence: low)
    bool m_f08;
};

// src: GUESS (confidence: low) [0x006dada0]
void ReadData_006caa00(lua_State* L, Unk_006caa00* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00724b80]
    MessageRecord_00724b80* PushMessage1d_00724b80(const MessageRecord_00724b80& kRecord,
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
struct LuaPushArgs_00744bd0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Unk_006caa00 m_kRecord;
};

// src: GUESS (confidence: low) [0x00744bd0]
int l_Call_00744bd0(lua_State* L)
{
    LuaPushArgs_00744bd0 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_f00 = 0;
    kArgs.m_kRecord.m_f02 = 0;
    ReadData_006caa00(L, &kArgs.m_kRecord);
    // The local and the queue's record are the same 16 bytes under two names; the cast passes one
    // as the other.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage1d_00724b80(
        reinterpret_cast<const MessageRecord_00724b80&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
