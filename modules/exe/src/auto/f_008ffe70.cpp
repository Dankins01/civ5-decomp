// The source that the only edge of a pose source leads to.

// "granny_dag2_poseanimsource.cpp"
// src: EXE [0x009ffaf4]
extern const char g_szFile_009ffaf4[];
// "%s was not true"
// src: EXE [0x009ffae4]
extern const char g_szNotTrueFormat_009ffae4[];
// "1 == NodeData.EdgeCount"
// src: EXE [0x009ffacc]
extern const char g_sz1NodeDataEdgeCount_009ffacc[];
// "granny_dag2_poseanimsource.cpp"
// src: EXE [0x009ffb4c]
extern const char g_szFile_009ffb4c[];
// "%s was not true"
// src: EXE [0x009ffb3c]
extern const char g_szNotTrueFormat_009ffb3c[];
// "Edge.SourceIndex < Dag.SourceCount"
// src: EXE [0x009ffb18]
extern const char g_szEdgeSourceIndexDagSourceCount_009ffb18[];

// Writes a message to Granny's log: level, source, file, line, format and its values.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// A node of an animation graph.
// src: GUESS (confidence: medium)
struct Node_00915680
{
    int m_aiUnk00[10];     // src: GUESS (confidence: low)
    int m_iInstanceOffset; // src: GUESS (confidence: medium)
    void* m_pType;         // src: GUESS (confidence: medium)
    int* m_piData;         // src: GUESS (confidence: medium)
};

// An animation graph: its nodes, and the poses that go into it.
// src: GUESS (confidence: medium)
struct Dag_00923e70
{
    int m_iRoot;                 // src: GUESS (confidence: medium)
    int m_iUnk04;                // src: GUESS (confidence: low)
    int m_iNodeCount;            // src: GUESS (confidence: medium)
    Node_00915680** m_ppkNodes;  // src: GUESS (confidence: medium)
    int m_iSourceCount;          // src: GUESS (confidence: medium)
    int** m_ppiSources;          // src: GUESS (confidence: low)
    int m_iUnk18;                // src: GUESS (confidence: low)
};

// The data of a node that gets its pose from outside.
// src: GUESS (confidence: medium)
struct SourceData_008ffee0
{
    int m_iKind;       // src: GUESS (confidence: medium)
    int m_iEdgeCount;  // src: EXE (the text of the check, 0x009ffa80)
    int* m_piEdges;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x008ffe70]
int GetEdgeSource_008ffe70(const SourceData_008ffee0* pkData, const Dag_00923e70* pkDag)
{
    if (pkData->m_iEdgeCount != 1)
    {
        Report_00915270(3, 57, g_szFile_009ffaf4, 292, g_szNotTrueFormat_009ffae4, g_sz1NodeDataEdgeCount_009ffacc);
        return 0;
    }
    int iSource = pkData->m_piEdges[0];
    if (iSource == -1)
        return 0;
    if (iSource >= pkDag->m_iSourceCount)
    {
        Report_00915270(3, 57, g_szFile_009ffb4c, 300, g_szNotTrueFormat_009ffb3c, g_szEdgeSourceIndexDagSourceCount_009ffb18);
        return 0;
    }
    return *pkDag->m_ppiSources[iSource];
}
