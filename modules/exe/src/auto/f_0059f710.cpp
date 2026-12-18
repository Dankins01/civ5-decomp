// Walks the chain of nodes (deepest first) and adds each one whose flags share a bit with the
// mask to the given queue.

// src: GUESS (confidence: low)
struct RequestNode_0059f710
{
    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    int m_iRequest;
    // src: GUESS (confidence: low)
    char m_pad10[0x28];
    // src: GUESS (confidence: low)
    RequestNode_0059f710* m_pChild;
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

// src: GUESS (confidence: low) [0x0059f710]
void __stdcall QueueMatching_0059f710(RequestNode_0059f710* pNode, RequestQueue_00832f10* pQueue, int iMask)
{
    if (pNode)
    {
        int iFlags = pNode->m_iFlags;
        QueueMatching_0059f710(pNode->m_pChild, pQueue, iMask);
        if (iMask & iFlags)
            pQueue->Add(pNode->m_iRequest, iMask);
    }
}
