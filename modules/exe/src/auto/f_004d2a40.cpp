// Pushes a message on the current context's message queue: MessageQueue_005d9d50::PushMessage03
// on entry [g_queueIdx_02895500] of g_msgQueues_02895588.

// src: GUESS (confidence: low)
struct MessageBody03_004d2580;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004d2580]
    MessageBody03_004d2580* PushMessage03();

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02895500]
extern int g_queueIdx_02895500;
// src: GUESS (confidence: low) [0x02895588]
extern MessageQueue_005d9d50 g_msgQueues_02895588[];

// src: GUESS (confidence: low) [0x004d2a40]
MessageBody03_004d2580* QueueMessage_004d2a40()
{
    return g_msgQueues_02895588[g_queueIdx_02895500].PushMessage03();
}
