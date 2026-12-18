// Pushes this record on the current net queue (which takes its lock), with a default body,
// then releases the lock and returns the new message's serial number.

#include "FCriticalSection.h"

// src: GUESS (confidence: low)
struct CopyStruct_00490310;

// src: GUESS (confidence: low)
struct MessageRecord_0066f920
{
    // src: GUESS (confidence: low) [0x00671c20]
    long Post();

    // src: GUESS (confidence: low)
    long m_serial;
};

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066f920]
    MessageRecord_0066f920* PushMessage76_0066f920(const MessageRecord_0066f920& kRecord, const CopyStruct_00490310* pBody);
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

// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low)
inline NetQueueSlot_007d28b0& CurrentNetQueue()
{
    return g_netQueues_02896388[g_Idx_00583620];
}

long MessageRecord_0066f920::Post()
{
    long lSerial = CurrentNetQueue().m_queue.PushMessage76_0066f920(*this, 0)->m_serial;
    CurrentNetQueue().m_lock.Leave();
    return lSerial;
}
