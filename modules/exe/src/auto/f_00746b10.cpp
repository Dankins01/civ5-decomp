// Lua binding: builds a type-0x66 message with nothing read from the Lua arguments and pushes it
// on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_007262c0;

// Reads nothing (its body is empty), so it shares an address with other empty functions.
// src: GUESS (confidence: low) [0x0085b020]
void LuaNoOp_0085b020(void* L, char* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x007262c0]
    MessageRecord_007262c0* PushMessage66_007262c0(const MessageRecord_007262c0& kRecord,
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

// The message this binding builds: the serial slot and four bytes; the reader is given the
// one at offset 5. It is 8 bytes, but the queue's push copies a whole 16-byte record from it.
// src: GUESS (confidence: low)
struct LuaPushArgs_00746b10
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    char m_04;
    // src: GUESS (confidence: low)
    char m_05;
    // src: GUESS (confidence: low)
    char m_06;
    // src: GUESS (confidence: low)
    char m_07;
};

// src: GUESS (confidence: low) [0x00746b10]
int l_Call_00746b10(lua_State* L)
{
    LuaPushArgs_00746b10 kArgs;
    kArgs.m_serial = 0;
    LuaNoOp_0085b020(L, &kArgs.m_05);
    // The original passes this 8-byte local where a 16-byte record is read, so the
    // push copies 8 bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage66_007262c0(
        reinterpret_cast<const MessageRecord_007262c0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
