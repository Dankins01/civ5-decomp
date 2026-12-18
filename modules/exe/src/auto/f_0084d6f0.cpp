// The depth of the tree below this node: one more than the deepest child of type 1.

// src: GUESS (confidence: low)
struct ChildRef_0084d6f0
{
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_iOffset;
};

// src: GUESS (confidence: low)
struct TreeNode_0084d6f0
{
    // src: GUESS (confidence: low)
    int m_iBase;
    // src: GUESS (confidence: low)
    char m_pad04[0xc];
    // src: GUESS (confidence: low)
    ChildRef_0084d6f0* m_pChildren;
    // src: GUESS (confidence: low)
    int m_field14;
    // src: GUESS (confidence: low)
    unsigned int m_uiChildCount;
};

// src: GUESS (confidence: low) [0x0084d6f0]
unsigned int GetTreeDepth_0084d6f0(const TreeNode_0084d6f0* pNode)
{
    unsigned int uiDepth = 0;
    for (unsigned int i = 0; i < pNode->m_uiChildCount; ++i)
    {
        const ChildRef_0084d6f0& kChild = pNode->m_pChildren[i];
        if (kChild.m_iType == 1)
        {
            unsigned int uiChild = GetTreeDepth_0084d6f0((const TreeNode_0084d6f0*)(pNode->m_iBase + kChild.m_iOffset)) + 1;
            if (uiChild > uiDepth)
                uiDepth = uiChild;
        }
    }
    return uiDepth;
}
