// Lua binding: builds a type-0x5c message from the record read from the Lua arguments and pushes it on
// the current net queue (which takes the queue's lock), then releases the lock.
#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_0066f780;

// src: GUESS (confidence: low)
struct Position_006dc520
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};
// src: GUESS (confidence: low)
struct LuaRecord_006dc520
{
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    Position_006dc520 m_kPosition;
    // src: GUESS (confidence: low)
    bool m_bFlagA;
    // src: GUESS (confidence: low)
    bool m_bFlagB;
};
// src: GUESS (confidence: low) [0x006dc520]
void ReadLuaRecord_006dc520(lua_State* L, LuaRecord_006dc520* pOut);

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066f780]
    MessageRecord_0066f780* PushMessage5c_0066f780(const MessageRecord_0066f780& kRecord,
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
struct LuaPushArgs_00745e20
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    LuaRecord_006dc520 m_kRecord;
};

// src: GUESS (confidence: low) [0x00745e20]
int l_Call_00745e20(lua_State* L)
{
    LuaPushArgs_00745e20 kArgs;
    kArgs.m_serial = 0;
    kArgs.m_kRecord.m_iA = -1;
    kArgs.m_kRecord.m_iB = 0;
    kArgs.m_kRecord.m_kPosition.m_iX = 0;
    kArgs.m_kRecord.m_kPosition.m_iY = 0;
    kArgs.m_kRecord.m_kPosition.m_iZ = 0;
    kArgs.m_kRecord.m_bFlagA = false;
    kArgs.m_kRecord.m_bFlagB = false;
    ReadLuaRecord_006dc520(L, &kArgs.m_kRecord);
    // The original passes this 28-byte local where a 32-byte record is read, so
    // the push copies 4 bytes from past its end (the game does this too); the cast keeps that.
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage5c_0066f780(
        reinterpret_cast<const MessageRecord_0066f780&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
