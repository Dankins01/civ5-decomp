#include "MessageHandlers.h"

// Pushes a message on the current context's message queue: MessageQueue_005d9d50::PushMessage07
// on entry [g_kMessageHandlers_02894a00.m_iCurrent] of g_msgQueues_02895008.

// src: GUESS (confidence: low)
struct MessageBody07_004ca900;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ca900]
    MessageBody07_004ca900* PushMessage07();

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x004cb620]
MessageBody07_004ca900* QueueMessage_004cb620()
{
    return g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent].PushMessage07();
}
