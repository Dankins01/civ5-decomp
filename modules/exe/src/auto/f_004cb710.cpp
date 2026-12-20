// Pushes a message on the current context's message queue: MessageQueue_005d9d50::PushMessage10
// on entry [g_handler_02894a00] of g_msgQueues_02895008.

// src: GUESS (confidence: low)
struct MessageBody10_004cac50;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004cac50]
    MessageBody10_004cac50* PushMessage10();

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x004cb710]
MessageBody10_004cac50* QueueMessage_004cb710()
{
    return g_msgQueues_02895008[g_handler_02894a00].PushMessage10();
}
