// Moves a node down an indexed binary heap (lowest cost first, ties broken by the second cost),
// swapping it with its smaller child until neither child is smaller.

// src: GUESS (confidence: low)
struct Key_00541e40
{
    bool operator<(const Key_00541e40& o) const
    {
        if (m_fCost < o.m_fCost)
            return true;
        if (m_fCost > o.m_fCost)
            return false;
        return m_fTieCost < o.m_fTieCost;
    }

    // src: GUESS (confidence: low)
    float m_fTieCost;               // +0x0
    // src: GUESS (confidence: low)
    float m_fCost;                  // +0x4
};

// src: GUESS (confidence: low)
struct Node_00541e40
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    Key_00541e40 m_kKey;            // +0x4
    char m_pad0c[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiHeapPos;       // +0x14
};

// src: GUESS (confidence: low)
class NodeHeap_00541e40
{
public:
    // src: GUESS (confidence: low) [0x00541e40]
    void SiftDown(unsigned int uiPos);

    char m_pad00[4];
    // src: GUESS (confidence: low)
    Node_00541e40* m_pNodes;        // +0x4
    char m_pad08[8];
    // src: GUESS (confidence: low)
    unsigned int* m_puiHeap;        // +0x10
    // src: GUESS (confidence: low)
    unsigned int m_uiHeapSize;      // +0x14
};

void NodeHeap_00541e40::SiftDown(unsigned int uiPos)
{
    const unsigned int uiSize = m_uiHeapSize;
    unsigned int uiNode = m_puiHeap[uiPos];
    Node_00541e40& kNode = m_pNodes[uiNode];
    while (uiPos * 2 + 1 < uiSize)
    {
        unsigned int uiChild = uiPos * 2 + 1;
        if (uiPos * 2 + 2 < uiSize
            && m_pNodes[m_puiHeap[uiPos * 2 + 2]].m_kKey < m_pNodes[m_puiHeap[uiPos * 2 + 1]].m_kKey)
            uiChild = uiPos * 2 + 2;
        if (!(m_pNodes[m_puiHeap[uiChild]].m_kKey < kNode.m_kKey))
            break;
        m_puiHeap[uiPos] = m_puiHeap[uiChild];
        m_pNodes[m_puiHeap[uiPos]].m_uiHeapPos = uiPos;
        uiPos = uiChild;
    }
    m_puiHeap[uiPos] = uiNode;
    m_pNodes[uiNode].m_uiHeapPos = uiPos;
}
