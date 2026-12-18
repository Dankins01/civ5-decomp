// Walks the chain of nodes (deepest first) and queues each one whose flags share a bit with
// the mask.

// src: GUESS (confidence: low)
struct RequestNode_005c7ce0
{
    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    int m_iRequest;
    // src: GUESS (confidence: low)
    char m_pad10[0x28];
    // src: GUESS (confidence: low)
    RequestNode_005c7ce0* m_pChild;
    // src: GUESS (confidence: low)
    int m_iFlags;
};

// src: GUESS (confidence: low) [0x00832f10]
class RequestQueue_00832f10
{
public:
    // src: GUESS (confidence: low) [0x00832f10]
    void Add(int iRequest, int iFlags);
};

// src: GUESS (confidence: low) [0x005c7ce0]
class RequestWalker_005c7ce0
{
public:
    // src: GUESS (confidence: low) [0x005c7ce0]
    void QueueMatching(RequestNode_005c7ce0* pNode, int iMask);

    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    RequestQueue_00832f10* m_pQueue;
};

void RequestWalker_005c7ce0::QueueMatching(RequestNode_005c7ce0* pNode, int iMask)
{
    if (pNode)
    {
        int iFlags = pNode->m_iFlags;
        QueueMatching(pNode->m_pChild, iMask);
        if (iMask & iFlags)
            m_pQueue->Add(pNode->m_iRequest, iMask);
    }
}
