// Lua binding: builds a type-0x95 message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (32 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006d1020;

// src: GUESS (confidence: low)
struct Unk_004fc420
{
    // src: GUESS (confidence: low)
    int m_pad00;
    // src: GUESS (confidence: low)
    int m_f04;
    // src: GUESS (confidence: low)
    bool m_f08;
    // src: GUESS (confidence: low)
    int m_f0c;
    // src: GUESS (confidence: low)
    int m_f10;
    // src: GUESS (confidence: low)
    int m_f14;
};

// src: GUESS (confidence: low) [0x006dbd70]
void ReadData_004fc420(lua_State* L, Unk_004fc420* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d1020]
    MessageRecord_006d1020* PushMessage95_006d1020(const MessageRecord_006d1020& kRecord,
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

// src: GUESS (confidence: low) [0x00747570]
int l_Call_00747570(lua_State* L)
{
    Unk_004fc420 kArgs;
    kArgs.m_pad00 = 0;
    ReadData_004fc420(L, &kArgs);
    // The original passes this 24-byte local where a 32-byte record is read, so the push copies 8
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage95_006d1020(
        reinterpret_cast<const MessageRecord_006d1020&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
