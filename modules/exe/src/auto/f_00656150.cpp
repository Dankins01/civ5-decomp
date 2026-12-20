// Links a node of a pool into a doubly linked list after another node (or on its own).

// src: GUESS (confidence: low)
enum { INVALID_NODE_00656150 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Node_00656150
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiPrev;              // +0x00
    // src: GUESS (confidence: medium)
    unsigned int m_uiNext;              // +0x04
    char m_pad08[0xfc - 8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pool_00656150
{
    char m_pad00[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_00656150* m_pNodes;            // +0x08
};

// src: GUESS (confidence: low)
struct List_00656150
{
    // src: GUESS (confidence: low)
    Pool_00656150* m_pPool;             // +0x00

    // src: GUESS (confidence: medium) [0x00656150]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);
};

void List_00656150::InsertAfter(unsigned int uiNode, unsigned int uiAfter)
{
    Node_00656150& kNode = m_pPool->m_pNodes[uiNode];
    if (uiAfter == INVALID_NODE_00656150)
    {
        kNode.m_uiNext = INVALID_NODE_00656150;
        kNode.m_uiPrev = INVALID_NODE_00656150;
        return;
    }
    Node_00656150& kAfter = m_pPool->m_pNodes[uiAfter];
    unsigned int uiNext = kAfter.m_uiNext;
    kNode.m_uiPrev = uiAfter;
    kNode.m_uiNext = uiNext;
    if (uiNext != INVALID_NODE_00656150)
        m_pPool->m_pNodes[uiNext].m_uiPrev = uiNode;
    kAfter.m_uiNext = uiNode;
}
