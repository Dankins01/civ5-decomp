// Lua binding: builds a type-0x57 message from an int read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies (16 bytes); only named here.
// src: GUESS (confidence: low)
struct MessageRecord_00725470;

// src: GUESS (confidence: low) [0x006dbf40]
void GetLuaInt_00599900(lua_State* L, int* out);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x00725470]
    MessageRecord_00725470* PushMessage57_00725470(const MessageRecord_00725470& kRecord,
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

// The message this binding builds: the serial slot and the int, 0 until read. It is 8 bytes, but the
// queue's push copies a whole 16-byte record from it.
// src: GUESS (confidence: low)
struct LuaPushArgs_007460a0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low) [0x007460a0]
int l_Call_007460a0(lua_State* L)
{
    LuaPushArgs_007460a0 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_iValue = 0;
    GetLuaInt_00599900(L, &kArgs.m_iValue);
    // The original passes this 8-byte local where a 16-byte record is read, so
    // the push copies 8 bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage57_00725470(
        reinterpret_cast<const MessageRecord_00725470&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
