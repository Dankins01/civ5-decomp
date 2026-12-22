// Lua binding: builds a type-0x2c message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (32 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006ce780;

// src: GUESS (confidence: low)
struct Unk_0046d330
{
    // src: GUESS (confidence: low)
    int m_f00;
    // src: GUESS (confidence: low)
    int m_f04;
    // src: GUESS (confidence: low)
    int m_f08;
    // src: GUESS (confidence: low)
    int m_f0c;
    // src: GUESS (confidence: low)
    int m_f10;
    // src: GUESS (confidence: low)
    short m_f14;
    // src: GUESS (confidence: low)
    short m_f16;
};

// src: GUESS (confidence: low) [0x006dab10]
void ReadData_0046d330(lua_State* L, Unk_0046d330* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce780]
    MessageRecord_006ce780* PushMessage2c_006ce780(const MessageRecord_006ce780& kRecord,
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
struct LuaPushArgs_00745030
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Unk_0046d330 m_kRecord;
};

// src: GUESS (confidence: low) [0x00745030]
int l_Call_00745030(lua_State* L)
{
    LuaPushArgs_00745030 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_f00 = -1;
    kArgs.m_kRecord.m_f04 = -1;
    kArgs.m_kRecord.m_f08 = -1;
    kArgs.m_kRecord.m_f0c = -1;
    kArgs.m_kRecord.m_f14 = 0;
    kArgs.m_kRecord.m_f16 = 0;
    ReadData_0046d330(L, &kArgs.m_kRecord);
    // The original passes this 28-byte local where a 32-byte record is read, so the push copies 4
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage2c_006ce780(
        reinterpret_cast<const MessageRecord_006ce780&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
