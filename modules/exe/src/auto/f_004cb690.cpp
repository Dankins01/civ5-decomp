#include "MessageHandlers.h"

// Pushes a message on the current context's message queue: MessageQueue_005d9d50::PushMessage06
// on entry [g_kMessageHandlers_02894a00.m_iCurrent] of g_msgQueues_02895008.

// src: GUESS (confidence: low)
struct MessageBody06_004caa70;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004caa70]
    MessageBody06_004caa70* PushMessage06();

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x004cb690]
MessageBody06_004caa70* QueueMessage_004cb690()
{
    return g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage06();
}
