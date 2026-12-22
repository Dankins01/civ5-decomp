// Lua binding: builds a type-0x83 message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006d10f0;

// The reader is declared taking an int, as its own file has it, though it is given the
// address of the message's fields.
// src: GUESS (confidence: low) [0x006dba60]
void RejectFromLua_0050f580(lua_State* L, void* pMessage);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d10f0]
    MessageRecord_006d10f0* PushMessage83_006d10f0(const MessageRecord_006d10f0& kRecord,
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

// The message this binding builds: the serial slot and two ints the reader fills.
// src: GUESS (confidence: low)
struct LuaPushArgs_00747310
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
};

// src: GUESS (confidence: low) [0x00747310]
int l_Call_00747310(lua_State* L)
{
    LuaPushArgs_00747310 kArgs;
    kArgs.m_serial = 0;
    RejectFromLua_0050f580(L, &kArgs.m_04);
    // The original passes this 12-byte local where a 16-byte record is read, so the push copies 4
    // bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage83_006d10f0(
        reinterpret_cast<const MessageRecord_006d10f0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
