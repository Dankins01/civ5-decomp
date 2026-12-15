// Links a node in after another in an index-linked list kept in an array of 16-byte nodes.

// src: GUESS (confidence: low)
#define INVALID_INDEX_005ccf90 0x0fffffff

// src: GUESS (confidence: low)
struct Node_005ccf90
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev : 31;     // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;
    char m_pad08[8];
};

// src: GUESS (confidence: low)
class NodeList_005ccf90
{
public:
    // src: GUESS (confidence: low) [0x005ccf90]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);

    Node_005ccf90& GetNode(unsigned int uiNode) { return m_pNodes[uiNode]; }

    char m_pad0[8];
    // src: GUESS (confidence: low)
    Node_005ccf90* m_pNodes;        // +0x8
};

void NodeList_005ccf90::InsertAfter(unsigned int uiNode, unsigned int uiAfter)
{
    Node_005ccf90& kNode = GetNode(uiNode);
    if (uiAfter == INVALID_INDEX_005ccf90)
    {
        kNode.m_uiNext = INVALID_INDEX_005ccf90;
        kNode.m_uiPrev = INVALID_INDEX_005ccf90;
        return;
    }
    Node_005ccf90& kAfter = GetNode(uiAfter);
    unsigned int uiNext = kAfter.m_uiNext;
    kNode.m_uiPrev = uiAfter;
    kNode.m_uiNext = uiNext;
    if (uiNext != INVALID_INDEX_005ccf90)
    {
        Node_005ccf90& kNext = GetNode(uiNext);
        kNext.m_uiPrev = uiNode;
    }
    kAfter.m_uiNext = uiNode;
}
