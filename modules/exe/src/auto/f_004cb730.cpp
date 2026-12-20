// Pushes a message on the current context's message queue: MessageQueue_005d9d50::PushMessage11
// on entry [g_handler_02894a00] of g_msgQueues_02895008.

// src: GUESS (confidence: low)
struct MessageBody11_004cacb0;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004cacb0]
    MessageBody11_004cacb0* PushMessage11();

    // The queue's state, 0x28 bytes per entry in this table.
    // src: GUESS (confidence: low)
    char m_pad[0x28];
};

// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x004cb730]
MessageBody11_004cacb0* QueueMessage_004cb730()
{
    return g_msgQueues_02895008[g_handler_02894a00].PushMessage11();
}
