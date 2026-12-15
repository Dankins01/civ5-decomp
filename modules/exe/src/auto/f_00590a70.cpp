// Gives every node reachable from a start node its depth in a directed graph, walking depth
// first. Links that point back at a node still on the walk would form a loop, so they are
// removed from the node's link list as they are found.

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
void AssignDepths_00590a70(GraphLinks_00590a70* pLinks, GraphNode_00590a70* pNodes, int iNode, unsigned int uiDepth)
{
    unsigned int i;

    pNodes[iNode].m_bOnPath = true;
    for (i = 0; i < pLinks[iNode].m_uiCount;)
    {
        if (pNodes[pLinks[iNode].m_piTargets[i]].m_bOnPath)
        {
            pLinks[iNode].m_uiCount--;
            pLinks[iNode].m_piTargets[i] = pLinks[iNode].m_piTargets[pLinks[iNode].m_uiCount];
        }
        else
        {
            i++;
        }
    }

    pNodes[iNode].m_uiDepth = uiDepth;
    for (i = 0; i < pLinks[iNode].m_uiCount; i++)
    {
        int iTarget = pLinks[iNode].m_piTargets[i];
        if (pNodes[iTarget].m_uiDepth <= uiDepth)
            AssignDepths_00590a70(pLinks, pNodes, iTarget, uiDepth + 1);
    }
    pNodes[iNode].m_bOnPath = false;
}
