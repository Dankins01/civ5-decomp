// c5d-cflags: -/EHsc -/GL
// Walks round every face of a flat network of nodes and edges, following each edge once in each direction, and adds up
// how many triangles' corners the faces need and how many corners the largest has.

// src: GUESS (confidence: low)
struct Edge_0054e9a0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetOther(unsigned int ui) const
    {
        if (m_uiFrom == ui)
            return m_uiTo;
        return m_uiFrom;
    }

    unsigned int m_uiFrom;
    unsigned int m_uiTo;
};

// src: GUESS (confidence: low)
struct Node_0054e9a0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int Find(unsigned int uiSelf, unsigned int uiOther) const
    {
        for (unsigned int ui = 0; ui < m_uiEdges; ++ui)
        {
            const Edge_0054e9a0* pkEdge = m_ppkEdges[ui];
            if ((pkEdge->m_uiFrom == uiSelf && pkEdge->m_uiTo == uiOther)
                || (pkEdge->m_uiTo == uiSelf && pkEdge->m_uiFrom == uiOther))
                return ui;
        }
        return 0;
    }

    int m_i00;
    int m_i04;
    unsigned int m_uiEdges;  // +0x08
    Edge_0054e9a0** m_ppkEdges;    // +0x0c
    int m_i10;
};

// src: GUESS (confidence: low)
struct Network_0054e9a0
{
    // src: GUESS (confidence: low)
    __forceinline int GetIndex(unsigned int uiNode, unsigned int uiEdge) const { return m_pkNodes[uiNode].m_ppkEdges - m_ppkEdges + uiEdge; }
    // src: GUESS (confidence: low)
    __forceinline bool IsMarked(unsigned int uiNode, unsigned int uiEdge) const { return m_pucMarks[GetIndex(uiNode, uiEdge)] != 0; }
    // src: GUESS (confidence: low)
    __forceinline void Mark(unsigned int uiNode, unsigned int uiEdge) const { m_pucMarks[GetIndex(uiNode, uiEdge)] = m_ucMark; }

    Node_0054e9a0* m_pkNodes;
    unsigned int m_uiNodes;
    int m_ai08[4];
    Edge_0054e9a0** m_ppkEdges;       // +0x18
    int m_ai1c[2];
    unsigned char* m_pucMarks;  // +0x24
    int m_ai28[2];
    unsigned char m_ucMark;     // +0x30
};

// src: GUESS (confidence: low)
struct FaceCount_0054e9a0
{
    unsigned int m_uiLargest;
    unsigned int m_uiCorners;
    unsigned int m_uiIndices;
};

// src: GUESS (confidence: low) [0x0054e9a0]
void CountFaces_0054e9a0(const Network_0054e9a0* pkNetwork, FaceCount_0054e9a0* pkCount)
{
    unsigned int uiNodes = pkNetwork->m_uiNodes;
    for (unsigned int uiNode = 0; uiNode < uiNodes; ++uiNode)
    {
        unsigned int uiEdges = pkNetwork->m_pkNodes[uiNode].m_uiEdges;
        for (unsigned int uiEdge = 0; uiEdge < uiEdges; ++uiEdge)
        {
            if (pkNetwork->IsMarked(uiNode, uiEdge))
                continue;
            pkNetwork->Mark(uiNode, uiEdge);
            const Edge_0054e9a0* pkEdge = pkNetwork->m_pkNodes[uiNode].m_ppkEdges[uiEdge];
            unsigned int uiAt = pkEdge->GetOther(uiNode);
            unsigned int uiCount = pkNetwork->m_pkNodes[uiAt].m_uiEdges;
            unsigned int uiNext = (pkNetwork->m_pkNodes[uiAt].Find(uiAt, uiNode) + 1) % uiCount;
            ++pkCount->m_uiCorners;
            while (uiAt != uiNode || uiNext != uiEdge)
            {
                pkNetwork->Mark(uiAt, uiNext);
                pkEdge = pkNetwork->m_pkNodes[uiAt].m_ppkEdges[uiNext];
                unsigned int uiLast = uiAt;
                uiAt = pkEdge->GetOther(uiLast);
                uiNext = pkNetwork->m_pkNodes[uiAt].Find(uiAt, uiLast);
                ++pkCount->m_uiCorners;
                uiNext = (uiNext + 1) % pkNetwork->m_pkNodes[uiAt].m_uiEdges;
            }
            if (pkCount->m_uiCorners >= 3)
            {
                pkCount->m_uiIndices += pkCount->m_uiCorners * 3 - 6;
                pkCount->m_uiLargest = pkCount->m_uiCorners > pkCount->m_uiLargest ? pkCount->m_uiCorners : pkCount->m_uiLargest;
                pkCount->m_uiCorners = 0;
            }
        }
    }
}
