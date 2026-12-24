// Puts a message of kind 0x9c with a number in the current queue.
#include "FCriticalSection.h"
#include "MessageHandlers.h"

// The body type of f_004d0c40.cpp, with the default constructor the message pushers use.
// src: GUESS (confidence: low) [0x00490310]
struct CopyStruct_00490310
{
    CopyStruct_00490310()
        : m_00(-1), m_04(-1), m_08(-1), m_0c(0), m_10(-1), m_14(0), m_18(-1), m_1c(0),
          m_20(-1), m_24(0), m_28(0), m_2c(0), m_30(0)
    {
    }

    // src: GUESS (confidence: low)
    int m_00;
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
    // src: GUESS (confidence: low)
    int m_2c;
    // src: GUESS (confidence: low)
    int m_30;
};

struct MessageRecord_006ce100;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x006ce100]
    MessageRecord_006ce100* PushMessage9c_006ce100(const MessageRecord_006ce100& kRecord,
                                                   const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
struct Args_006d2430
{
    int m_iSerial;  // src: GUESS (confidence: low)
    int m_iValue;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_006d2430
{
public:
    // src: GUESS (confidence: low) [0x006d2430]
    virtual void Send(int iValue);
};
void Sender_006d2430::Send(int iValue)
{
    Args_006d2430 kArgs;
    kArgs.m_iSerial = 0;
    kArgs.m_iValue = iValue;
    CopyStruct_00490310 kBody;
    kBody.m_30 = 2;
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage9c_006ce100(
        (const MessageRecord_006ce100&)kArgs, &kBody);
    g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
}
