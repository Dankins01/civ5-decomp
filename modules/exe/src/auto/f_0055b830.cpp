// c5d-cflags: -/GL
// Pushes a type 0x1b message on the current net queue (which takes its lock) with its byte at +4
// set, releases the lock and marks the object as needing an update. Both arguments are unused.

#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0049b390]
    long* PushMessage1b_0049b390();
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

// src: GUESS (confidence: low)
class Poster_0055b830
{
public:
    // src: GUESS (confidence: low) [0x0055b830]
    void Post(int iUnused1, int iUnused2);

    char m_ac000[0xc8];
    // src: GUESS (confidence: low)
    bool m_bDirty;  // +0xc8
};

void Poster_0055b830::Post(int /*iUnused1*/, int /*iUnused2*/)
{
    // The message body's byte at +4 is its flag.
    long* plMessage = g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage1b_0049b390();
    reinterpret_cast<bool*>(plMessage)[4] = true;
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
    m_bDirty = true;
}
