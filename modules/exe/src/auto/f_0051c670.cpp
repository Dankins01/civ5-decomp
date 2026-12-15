// Links a node in after another in an index-linked list stored in a node array.

// src: GUESS (confidence: low)
#define INVALID_INDEX_0051c670 0x0fffffff

// src: GUESS (confidence: low)
struct Node_0051c670
{
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x28
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev : 31;     // +0x2c
    // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;
    char m_pad30[8];
};

// src: GUESS (confidence: low)
struct NodeStore_0051c670
{
    char m_pad0[8];
    // src: GUESS (confidence: low)
    Node_0051c670* m_pNodes;        // +0x8
};

// src: GUESS (confidence: low)
class NodeList_0051c670
{
public:
    // src: GUESS (confidence: low) [0x0051c670]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);

    Node_0051c670& GetNode(unsigned int uiNode) { return m_pStore->m_pNodes[uiNode]; }

    // src: GUESS (confidence: low)
    NodeStore_0051c670* m_pStore;   // +0x0
};

void NodeList_0051c670::InsertAfter(unsigned int uiNode, unsigned int uiAfter)
{
    Node_0051c670& kNode = GetNode(uiNode);
    if (uiAfter == INVALID_INDEX_0051c670)
    {
        kNode.m_uiNext = INVALID_INDEX_0051c670;
        kNode.m_uiPrev = INVALID_INDEX_0051c670;
        return;
    }
    Node_0051c670& kAfter = GetNode(uiAfter);
    unsigned int uiNext = kAfter.m_uiNext;
    kNode.m_uiPrev = uiAfter;
    kNode.m_uiNext = uiNext;
    if (uiNext != INVALID_INDEX_0051c670)
    {
        Node_0051c670& kNext = GetNode(uiNext);
        kNext.m_uiPrev = uiNode;
    }
    kAfter.m_uiNext = uiNode;
}
