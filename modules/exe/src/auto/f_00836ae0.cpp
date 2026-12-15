// Draw-order comparison for scene items: an item is shown when its layer (0-31) is enabled
// in the sorter's per-layer mask. Two shown items go by their node's depth, deeper first,
// with layer order breaking near-ties; otherwise shown items come before hidden ones.

// src: GUESS (confidence: low)
struct SceneNode_00836ae0
{
    char m_pad00[0x84];
    // src: GUESS (confidence: low)
    float m_fDepth;                 // +0x84
    char m_pad88[0x28];
};

// src: GUESS (confidence: low)
struct SceneNodes_00836ae0
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    SceneNode_00836ae0* m_pNodes;   // +0x08
};

// src: GUESS (confidence: low)
struct SceneItem_00836ae0
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;        // +0x04
    char m_pad05[0xb];
    // src: GUESS (confidence: low)
    int m_iNode;                    // +0x10
    char m_pad14[0x1e];
    // src: GUESS (confidence: low)
    unsigned short m_usLayer;       // +0x32
};

// src: GUESS (confidence: low)
class ItemSorter_00836ae0
{
public:
    // src: GUESS (confidence: low)
    bool IsShown(const SceneItem_00836ae0* pItem) const
    {
        if (pItem->m_usLayer >= 32)
            return false;
        return (pItem->m_ucFlags & m_aucLayerMask[pItem->m_usLayer]) != 0;
    }

    // src: GUESS (confidence: low) [0x00836ae0]
    bool Less(const SceneItem_00836ae0* pA, const SceneItem_00836ae0* pB) const;

    // src: GUESS (confidence: low)
    unsigned char m_aucLayerMask[32];   // +0x00
    // src: GUESS (confidence: low)
    SceneNodes_00836ae0* m_pNodes;      // +0x20
};

bool ItemSorter_00836ae0::Less(const SceneItem_00836ae0* pA, const SceneItem_00836ae0* pB) const
{
    if (IsShown(pA) && IsShown(pB))
    {
        float fDepthA = m_pNodes->m_pNodes[pA->m_iNode].m_fDepth;
        float fDepthB = m_pNodes->m_pNodes[pB->m_iNode].m_fDepth;
        float fGap = fDepthB - fDepthA;
        if (fGap > -0.00001f && fGap < 0.00001f)
            return pA->m_usLayer < pB->m_usLayer;
        return fDepthA > fDepthB;
    }
    if (IsShown(pA) && !IsShown(pB))
        return true;
    return false;
}
