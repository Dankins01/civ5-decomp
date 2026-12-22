// Lua binding: builds a type-0x48 message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (48 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006ceb90;

// The reader's record, with the bytes it doesn't read named as ints.
// src: GUESS (confidence: low)
struct Unk_0050e840
{
    // src: GUESS (confidence: low)
    int m_f00;
    // src: GUESS (confidence: low)
    int m_f04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_f14;
    // src: GUESS (confidence: low)
    int m_f18;
};

// src: GUESS (confidence: low) [0x006dc370]
void ReadData_0050e840(lua_State* L, Unk_0050e840* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ceb90]
    MessageRecord_006ceb90* PushMessage48_006ceb90(const MessageRecord_006ceb90& kRecord,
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

// The message this binding builds: the serial slot, the reader's record and one more int.
// src: GUESS (confidence: low)
struct LuaPushArgs_00745900
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Unk_0050e840 m_kRecord;
    // src: GUESS (confidence: low)
    int m_20;
};

// src: GUESS (confidence: low) [0x00745900]
int l_Call_00745900(lua_State* L)
{
    LuaPushArgs_00745900 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_f00 = 0;
    kArgs.m_kRecord.m_f04 = -1;
    kArgs.m_kRecord.m_08 = 0;
    kArgs.m_kRecord.m_0c = 0;
    kArgs.m_kRecord.m_10 = 0;
    kArgs.m_kRecord.m_f14 = -1;
    kArgs.m_kRecord.m_f18 = -1;
    kArgs.m_20 = -1;
    ReadData_0050e840(L, &kArgs.m_kRecord);
    // The original passes this 36-byte local where a 48-byte record is read, so the push copies 12
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage48_006ceb90(
        reinterpret_cast<const MessageRecord_006ceb90&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
