// Whether the node at heap position a comes before the one at b (lower cost, ties broken by
// the second cost).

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
    // src: GUESS (confidence: low)
    char m_pad00[4];
    // src: GUESS (confidence: low)
    Key_00541e40 m_kKey;            // +0x4
    // src: GUESS (confidence: low)
    char m_pad0c[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiHeapPos;       // +0x14
};

// src: GUESS (confidence: low)
class NodeHeap_00541e40
{
public:
    // src: GUESS (confidence: low) [0x00541d60]
    bool IsLess(unsigned int uiA, unsigned int uiB) const;

    // src: GUESS (confidence: low)
    char m_pad00[4];
    // src: GUESS (confidence: low)
    Node_00541e40* m_pNodes;        // +0x4
    // src: GUESS (confidence: low)
    char m_pad08[8];
    // src: GUESS (confidence: low)
    unsigned int* m_puiHeap;        // +0x10
};

bool NodeHeap_00541e40::IsLess(unsigned int uiA, unsigned int uiB) const
{
    return m_pNodes[m_puiHeap[uiA]].m_kKey < m_pNodes[m_puiHeap[uiB]].m_kKey;
}
