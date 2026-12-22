// src: GUESS (confidence: low) [0x00915270]
void Report_0091f6b0(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Node_0091f6b0 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_iBlend;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091f6b0]
int GetBlend_0091f6b0(const Node_0091f6b0* pkNode)
{
    if (pkNode->m_iType != 0)
    {
        Report_0091f6b0(3, 26, "..\\granny_dag.cpp", 304, "%s was not true", "Node->Type == DagNodeType_Leaf_AnimationBlend");
        return 0;
    }
    return pkNode->m_iBlend;
}
