// Gives every node of the graph its depth: clears all depths and path marks, then walks down from
// each node whose link entry has a zero in its last word (taken to be the roots).

// Declared as in f_00590a70.cpp.
// src: GUESS (confidence: low)
struct GraphLinks_00590a70
{
    // src: GUESS (confidence: low)
    int* m_piTargets;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    int m_aiUnknown08[2];
};

// src: GUESS (confidence: low)
struct GraphNode_00590a70
{
    // src: GUESS (confidence: low)
    unsigned int m_uiDepth;
    char m_pad04[0xb];
    // src: GUESS (confidence: low)
    bool m_bOnPath;                     // +0x0f
};

// src: GUESS (confidence: low) [0x00590a70]
void AssignDepths_00590a70(GraphLinks_00590a70* pLinks, GraphNode_00590a70* pNodes, int iNode, unsigned int uiDepth);

// src: GUESS (confidence: low) [0x00591230]
void AssignAllDepths_00591230(GraphLinks_00590a70* pLinks, GraphNode_00590a70* pNodes, unsigned int uiCount)
{
    unsigned int i;
    for (i = 0; i < uiCount; ++i)
    {
        pNodes[i].m_uiDepth = 0;
        pNodes[i].m_bOnPath = false;
    }
    for (i = 0; i < uiCount; ++i)
    {
        if (pLinks[i].m_aiUnknown08[1] == 0)
            AssignDepths_00590a70(pLinks, pNodes, i, 0);
    }
}
