// How deep the deepest of three trees is, how many nodes a full tree of that depth has, and how many
// bytes (returned) those nodes take.
// src: GUESS (confidence: low)
struct ChildRef_0084d6f0
{
    int m_iType;    // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TreeNode_0084d6f0
{
    int m_iBase;                     // src: GUESS (confidence: low)
    char m_pad04[0xc];               // src: GUESS (confidence: low)
    ChildRef_0084d6f0* m_pChildren;  // src: GUESS (confidence: low)
    int m_field14;                   // src: GUESS (confidence: low)
    unsigned int m_uiChildCount;     // src: GUESS (confidence: low)
    int m_field1c;                   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0084d770]
unsigned int GetTreeSize_0084d770(const TreeNode_0084d6f0* pkRoots, int* piDepth, int* piNodes);

// src: GUESS (confidence: low) [0x0084d6f0]
unsigned int GetTreeDepth_0084d6f0(const TreeNode_0084d6f0* pNode);
// src: GUESS (confidence: low) [0x0084d730]
unsigned int CountTreeNodes_0084d730(unsigned int uiDepth);

unsigned int GetTreeSize_0084d770(const TreeNode_0084d6f0* pkRoots, int* piDepth, int* piNodes)
{
    unsigned int uiDepth = 0;
    for (int i = 0; i < 3; ++i)
    {
        unsigned int uiTree = GetTreeDepth_0084d6f0(&pkRoots[i]);
        if (uiTree > uiDepth)
            uiDepth = uiTree;
    }
    unsigned int uiNodes = CountTreeNodes_0084d730(uiDepth);
    if (piDepth)
        *piDepth = uiDepth;
    if (piNodes)
        *piNodes = uiNodes;
    return uiNodes * 36;
}
