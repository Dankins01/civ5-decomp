// Lua binding: builds a type-0x51 message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (48 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006ceed0;

// The reader's record, with the bytes it doesn't read named as ints.
// src: GUESS (confidence: low)
struct LuaRecord_006dc2a0
{
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    int m_iA;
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
    bool m_bC;
    // src: GUESS (confidence: low)
    bool m_bD;
    // src: GUESS (confidence: low)
    float m_fE;
};

// src: GUESS (confidence: low) [0x006dc2a0]
void ReadLuaRecord_006dc2a0(lua_State* L, LuaRecord_006dc2a0* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ceed0]
    MessageRecord_006ceed0* PushMessage51_006ceed0(const MessageRecord_006ceed0& kRecord,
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
struct LuaPushArgs_00745870
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    LuaRecord_006dc2a0 m_kRecord;
};

// src: GUESS (confidence: low) [0x00745870]
int l_Call_00745870(lua_State* L)
{
    LuaPushArgs_00745870 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_iB = 0;
    kArgs.m_kRecord.m_iA = -1;
    kArgs.m_kRecord.m_08 = 0;
    kArgs.m_kRecord.m_0c = 0;
    kArgs.m_kRecord.m_10 = 0;
    kArgs.m_kRecord.m_14 = 0;
    kArgs.m_kRecord.m_18 = 0;
    kArgs.m_kRecord.m_1c = 0;
    kArgs.m_kRecord.m_bC = true;
    kArgs.m_kRecord.m_bD = false;
    kArgs.m_kRecord.m_fE = 0.5f;
    ReadLuaRecord_006dc2a0(L, &kArgs.m_kRecord);
    // The original passes this 44-byte local where a 48-byte record is read, so the push copies 4
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage51_006ceed0(
        reinterpret_cast<const MessageRecord_006ceed0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
