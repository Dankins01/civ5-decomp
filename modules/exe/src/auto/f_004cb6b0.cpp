#include "MessageHandlers.h"

// Pushes a message on the current context's message queue: MessageQueue_005d9d50::PushMessage0d
// on entry [g_kMessageHandlers_02894a00.m_iCurrent] of g_msgQueues_02895008.

// src: GUESS (confidence: low)
struct MessageBody0d_004caae0;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004caae0]
    MessageBody0d_004caae0* PushMessage0d();

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x004cb6b0]
MessageBody0d_004caae0* QueueMessage_004cb6b0()
{
    return g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage0d();
}
