// Sends message 0x9e about one id on the current net queue, with a default body: the push takes
// the queue's lock (f_006d11c0.cpp), which is released here.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct CopyStruct_00490310;

// Only the two fields filled in here.
// src: GUESS (confidence: low)
struct MessageRecord_006d11c0
{
    MessageRecord_006d11c0(int iId) : m_serial(0), m_field04(iId) {}

    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    int m_field04;
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006d11c0]
    MessageRecord_006d11c0* PushMessage9e_006d11c0(const MessageRecord_006d11c0& kRecord, const CopyStruct_00490310* pBody);

    // src: GUESS (confidence: low)
    char m_pad[0x34];
};

// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    // src: GUESS (confidence: low)
    MessageQueue_005d9d50 m_queue;
    // src: GUESS (confidence: low)
    FCriticalSection m_lock;
};

// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low) [0x006da330]
void __stdcall SendMessage9e_006da330(int iId)
{
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage9e_006d11c0(MessageRecord_006d11c0(iId), 0);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
}
