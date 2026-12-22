// Lua binding: builds a type-0x50 message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (48 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006ce2a0;

// The reader's record, with the bytes it doesn't read named as ints.
// src: GUESS (confidence: low)
struct Record_0050c800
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
    int m_14;
    // src: GUESS (confidence: low)
    int m_18;
    // src: GUESS (confidence: low)
    int m_1c;
    // src: GUESS (confidence: low)
    float m_value;
};

// src: GUESS (confidence: low) [0x006dc230]
void ReadFromLua_0050c800(lua_State* L, Record_0050c800* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce2a0]
    MessageRecord_006ce2a0* PushMessage50_006ce2a0(const MessageRecord_006ce2a0& kRecord,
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
struct LuaPushArgs_00745d20
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Record_0050c800 m_kRecord;
    // src: GUESS (confidence: low)
    int m_28;
};

// src: GUESS (confidence: low) [0x00745d20]
int l_Call_00745d20(lua_State* L)
{
    LuaPushArgs_00745d20 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_second = 0;
    kArgs.m_kRecord.m_first = -1;
    kArgs.m_kRecord.m_08 = 0;
    kArgs.m_kRecord.m_0c = 0;
    kArgs.m_kRecord.m_10 = 0;
    kArgs.m_kRecord.m_14 = 0;
    kArgs.m_kRecord.m_18 = 0;
    kArgs.m_kRecord.m_1c = 0;
    kArgs.m_kRecord.m_value = 0.0f;
    kArgs.m_28 = -1;
    ReadFromLua_0050c800(L, &kArgs.m_kRecord);
    // The original passes this 44-byte local where a 48-byte record is read, so the push copies 4
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage50_006ce2a0(
        reinterpret_cast<const MessageRecord_006ce2a0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
