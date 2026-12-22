// Lua binding: builds a type-0x4a message from two ints and a flag read from the Lua arguments and
// pushes it on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (32 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006cefa0;

// The reader's record, with the bytes it doesn't read named as ints.
// src: GUESS (confidence: low)
struct Record_0052b660
{
    // src: GUESS (confidence: low)
    int m_second;
    // src: GUESS (confidence: low)
    int m_first;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_flag;
};

// src: GUESS (confidence: low) [0x006dc3f0]
void ReadFromLua_0052b660(lua_State* L, Record_0052b660* r);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006cefa0]
    MessageRecord_006cefa0* PushMessage4a_006cefa0(const MessageRecord_006cefa0& kRecord,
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

// The message this binding builds: the serial slot and the reader's record. It is 28 bytes, but the
// queue's push copies a whole 32-byte record from it.
// src: GUESS (confidence: low)
struct LuaPushArgs_00745a00
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Record_0052b660 m_kRecord;
};

// src: GUESS (confidence: low) [0x00745a00]
int l_Call_00745a00(lua_State* L)
{
    LuaPushArgs_00745a00 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_second = 0;
    kArgs.m_kRecord.m_first = -1;
    kArgs.m_kRecord.m_08 = 0;
    kArgs.m_kRecord.m_0c = 0;
    kArgs.m_kRecord.m_10 = 0;
    kArgs.m_kRecord.m_flag = 0;
    ReadFromLua_0052b660(L, &kArgs.m_kRecord);
    // The original passes this 28-byte local where a 32-byte record is read, so
    // the push copies 4 bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage4a_006cefa0(
        reinterpret_cast<const MessageRecord_006cefa0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
