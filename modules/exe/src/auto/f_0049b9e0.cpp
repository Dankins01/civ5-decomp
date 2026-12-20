// Pushes a message on the current context's message queue: MessageQueue_005d9d50::PushMessage01
// on entry [g_queueIdx_02895500] of g_msgQueues_02895588.

// src: GUESS (confidence: low)
struct MessageBody01_0049b280;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0049b280]
    MessageBody01_0049b280* PushMessage01();

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02895500]
extern int g_queueIdx_02895500;
// src: GUESS (confidence: low) [0x02895588]
extern MessageQueue_005d9d50 g_msgQueues_02895588[];

// src: GUESS (confidence: low) [0x0049b9e0]
MessageBody01_0049b280* QueueMessage_0049b9e0()
{
    return g_msgQueues_02895588[g_queueIdx_02895500].PushMessage01();
}
