// Destructor of a doubly linked list laid out like std::list (head sentinel at +4, count at +8),
// as in f_00622c30.cpp: frees every node and then the sentinel through FireFree (0x0045e060).

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class NodeList_00495980
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        // src: GUESS (confidence: low)
        Node* m_pNext;
        // src: GUESS (confidence: low)
        Node* m_pPrev;
    };

    // src: GUESS (confidence: low) [0x00495980]
    ~NodeList_00495980();

    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Node* m_pHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};

NodeList_00495980::~NodeList_00495980()
{
    Node* pNode = m_pHead->m_pNext;
    m_pHead->m_pNext = m_pHead;
    m_pHead->m_pPrev = m_pHead;
    m_uiSize = 0;
    while (pNode != m_pHead)
    {
        Node* pNext = pNode->m_pNext;
        FStringFree(pNode);
        pNode = pNext;
    }
    FStringFree(m_pHead);
    m_pHead = 0;
}
