// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Lua binding: builds a type-0x56 message from values read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include <string.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies; only named here.
// src: GUESS (confidence: low)
struct MessageRecord_007253a0;

// The reader's record: three ints, a flag and five more, then a flag.
// src: GUESS (confidence: low)
struct Place_00746020
{
    Place_00746020() { memset(this, 0, sizeof(*this)); }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00746020
{
    Place_00746020 m_kPlace;  // src: GUESS (confidence: low)
    bool m_b0c;               // src: GUESS (confidence: low)
    int m_i10;                // src: GUESS (confidence: low)
    int m_i14;                // src: GUESS (confidence: low)
    int m_i18;                // src: GUESS (confidence: low)
    int m_i1c;                // src: GUESS (confidence: low)
    int m_i20;                // src: GUESS (confidence: low)
    bool m_b24;               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006dd400]
void ReadFromLua_006dd400(lua_State* L, Record_00746020* pOut);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x007253a0]
    MessageRecord_007253a0* PushMessage56_007253a0(const MessageRecord_007253a0& kRecord,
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
struct LuaPushArgs_00746020
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    Record_00746020 m_kRecord;
};

// src: GUESS (confidence: low) [0x00746020]
int l_Call_00746020(lua_State* L)
{
    LuaPushArgs_00746020 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_i10 = 0;
    kArgs.m_kRecord.m_i14 = 0;
    kArgs.m_kRecord.m_i18 = -1;
    kArgs.m_kRecord.m_i20 = 0;
    kArgs.m_kRecord.m_b24 = false;
    kArgs.m_kRecord.m_b0c = false;
    ReadFromLua_006dd400(L, &kArgs.m_kRecord);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage56_007253a0(
        reinterpret_cast<const MessageRecord_007253a0&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
