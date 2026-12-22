// c5d-cflags: -/GL
// Handles a message now, or queues the call when messages are being held back.

// src: GUESS (confidence: low)
class MessageBase_00601f70
{
    int m_0;
};
// src: GUESS (confidence: low)
class MessageBody_00601f70
{
    int m_0;
};
// src: GUESS (confidence: low)
class Message_00601f70 : public MessageBase_00601f70, public MessageBody_00601f70
{
};

// src: GUESS (confidence: low)
class Handler_00601f70;
// src: GUESS (confidence: low)
struct Call_00601f70;
// src: GUESS (confidence: low)
class CallQueue_0061dcf0
{
public:
    // src: GUESS (confidence: low) [0x0061dcf0]
    void Add(Message_00601f70* pMessage, const Call_00601f70& kCall, int iUnknown);
    int m_ai[4];
};

// src: GUESS (confidence: low)
class Handler_00601f70
{
public:
    // src: GUESS (confidence: low) [0x00601f70]
    void OnMessage(Message_00601f70* pMessage);
    // src: GUESS (confidence: low) [0x00600790]
    void Process(MessageBody_00601f70* pBody);
    char m_pad000000[0x1624b4];
    CallQueue_0061dcf0 m_kQueue;  // +0x1624b4, src: GUESS (confidence: low)
    unsigned char m_ucFlags;      // +0x1624c4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Call_00601f70
{
    Handler_00601f70* m_pObject;                                     // src: GUESS (confidence: low)
    void (Handler_00601f70::*m_pfnMethod)(Message_00601f70* pMessage);  // src: GUESS (confidence: low)
};

void Handler_00601f70::OnMessage(Message_00601f70* pMessage)
{
    if (m_ucFlags & 1)
    {
        Call_00601f70 kCall;
        kCall.m_pObject = this;
        kCall.m_pfnMethod = &Handler_00601f70::OnMessage;
        m_kQueue.Add(pMessage, kCall, 0);
        return;
    }
    Process(pMessage);
}
