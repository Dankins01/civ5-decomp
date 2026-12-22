// c5d-cflags: -/GL
// Pushes a two-value message with its default body on the current net queue (which takes its lock), then releases the
// lock.
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_006d10f0
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_006d10f0(int iFirst, int iSecond) : m_serial(0), m_field04(iFirst), m_field08(iSecond) {}
    long m_serial;  // src: GUESS (confidence: low)
    int m_field04;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
};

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
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];

// src: GUESS (confidence: low) [0x006da2e0]
void __stdcall PostMessage83_006da2e0(int iFirst, int iSecond)
{
    g_netQueues_02896388[g_Idx_00583620].m_queue.PushMessage83_006d10f0(MessageRecord_006d10f0(iFirst, iSecond), 0);
    g_netQueues_02896388[g_Idx_00583620].m_lock.Leave();
}
