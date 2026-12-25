// Lua binding: builds a type-0x4f message from a plot and two ints read from the Lua arguments and pushes it
// on the current net queue (which takes the queue's lock), then releases the lock.

#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;

// The record the queue's push copies; only named here.
// src: GUESS (confidence: low)
struct MessageRecord_006ce440;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce440]
    MessageRecord_006ce440* PushMessage4f_006ce440(const MessageRecord_006ce440& kRecord,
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

// The record the reader fills in: a plot and two ints.
// src: GUESS (confidence: low)
struct LuaRecord_006dc490;

// src: GUESS (confidence: low) [0x006dc490]
void ReadLuaRecord_006dc490(lua_State* L, LuaRecord_006dc490* pOut);

// The message this binding builds: the serial slot and ten ints, the reader filling some of them.
// src: GUESS (confidence: low)
struct LuaPushArgs_00745ca0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_04;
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
    int m_20;
    // src: GUESS (confidence: low)
    int m_24;
    // src: GUESS (confidence: low)
    int m_28;
};

// src: GUESS (confidence: low) [0x00745ca0]
int l_Call_00745ca0(lua_State* L)
{
    LuaPushArgs_00745ca0 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_04 = 0;
    kArgs.m_08 = -1;
    kArgs.m_0c = 0;
    kArgs.m_10 = 0;
    kArgs.m_14 = 0;
    kArgs.m_18 = 0;
    kArgs.m_1c = 0;
    kArgs.m_20 = 0;
    kArgs.m_24 = 0;
    kArgs.m_28 = 0;
    ReadLuaRecord_006dc490(L, reinterpret_cast<LuaRecord_006dc490*>(&kArgs.m_04));
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage4f_006ce440(
        reinterpret_cast<const MessageRecord_006ce440&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
