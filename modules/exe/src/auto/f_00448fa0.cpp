// c5d-cflags: -/EHsc
// Takes the message for a turn out of the queue. Older messages are thrown away.
// src: GUESS (confidence: low)
class Message_00448fa0
{
public:
    virtual ~Message_00448fa0();  // src: GUESS (confidence: low)

    int m_ai04[7];        // src: GUESS (confidence: low)
    unsigned int m_uiTurn;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Node_00448fa0
{
public:
    virtual ~Node_00448fa0();  // src: GUESS (confidence: low)

    Message_00448fa0* m_pMessage;  // src: GUESS (confidence: low)
    Node_00448fa0* m_pNext;        // src: GUESS (confidence: low)
};

// The messages that wait for their turn, the earliest first.
// src: GUESS (confidence: low)
class Queue_00448fa0
{
public:
    // src: GUESS (confidence: low) [0x00448fa0]
    Message_00448fa0* Take(unsigned int uiTurn);

    int m_i00;               // src: GUESS (confidence: low)
    Node_00448fa0* m_pHead;  // src: GUESS (confidence: low)
};

Message_00448fa0* Queue_00448fa0::Take(unsigned int uiTurn)
{
    Node_00448fa0* pNode = m_pHead;
    if (pNode == 0)
        return 0;
    do
    {
        if (pNode->m_pMessage->m_uiTurn < uiTurn)
        {
            m_pHead = pNode->m_pNext;
            Message_00448fa0* pMessage = pNode->m_pMessage;
            delete pNode;
            delete pMessage;
        }
        else
        {
            if (pNode->m_pMessage->m_uiTurn != uiTurn)
                return 0;
            m_pHead = m_pHead->m_pNext;
            Message_00448fa0* pMessage = pNode->m_pMessage;
            delete pNode;
            return pMessage;
        }
        pNode = m_pHead;
    } while (pNode != 0);
    return 0;
}
