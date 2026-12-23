#include "FCriticalSection.h"
#include "LuaApi.h"
#include "MessageHandlers.h"
struct CopyStruct_00490310;
struct MessageRecord_006ce510;
// src: GUESS (confidence: low)
struct MessageData_00744d50
{
    MessageData_00744d50()
        : m_f00(-1), m_f04(-1), m_f08(-1), m_f0c(-1), m_f10(5), m_f14(-1), m_f18(0), m_f1c(0), m_f20(0), m_f22(0),
          m_f24(2), m_f25(0)
    {
    }
    int m_f00;  // src: GUESS (confidence: low)
    int m_f04;  // src: GUESS (confidence: low)
    int m_f08;  // src: GUESS (confidence: low)
    int m_f0c;  // src: GUESS (confidence: low)
    int m_f10;  // src: GUESS (confidence: low)
    int m_f14;  // src: GUESS (confidence: low)
    int m_f18;  // src: GUESS (confidence: low)
    int m_f1c;  // src: GUESS (confidence: low)
    short m_f20;  // src: GUESS (confidence: low)
    short m_f22;  // src: GUESS (confidence: low)
    unsigned char m_f24;  // src: GUESS (confidence: low)
    unsigned char m_f25;  // src: GUESS (confidence: low)
};
void ReadMessageData_00744d50(lua_State* L, MessageData_00744d50* out);
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    MessageRecord_006ce510* PushMessage22_006ce510(const MessageRecord_006ce510& kRecord,
        const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
struct LuaPushArgs_00744d50
{
    LuaPushArgs_00744d50() : m_serial(0) {}
    long m_serial;  // src: GUESS (confidence: low)
    MessageData_00744d50 m_kRecord;  // src: GUESS (confidence: low)
};
int l_Call_00744d50(lua_State* L)
{
    LuaPushArgs_00744d50 kArgs;
    ReadMessageData_00744d50(L, &kArgs.m_kRecord);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage22_006ce510(
        reinterpret_cast<const MessageRecord_006ce510&>(kArgs), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    return 0;
}
