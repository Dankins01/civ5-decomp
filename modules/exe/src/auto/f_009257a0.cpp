// The source that a node gets its pose from.

// "granny_dag2.cpp"
// src: EXE [0x00a10770]
extern const char g_szFile_00a10770[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x00a10750]
extern const char g_szRangeFormat_00a10750[];
// "Index"
// src: EXE [0x00a10748]
extern const char g_szIndex_00a10748[];
// "granny_dag2_instance.cpp"
// src: EXE [0x00a0db2c]
extern const char g_szFile_00a0db2c[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a0db0c]
extern const char g_szNullFormat_00a0db0c[];
// "AtNode"
// src: EXE [0x00a0db04]
extern const char g_szAtNode_00a0db04[];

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

// A node by its index; -1 means none.
// src: GUESS (confidence: medium)
static __forceinline Node_00915680* GetNode_009257a0(const Dag_00923e70* pkDag, int iIndex)
{
    if (iIndex > -1)
    {
        int iCount = pkDag->m_iNodeCount;
        if (iIndex >= 0 && iIndex < iCount)
            return pkDag->m_ppkNodes[iIndex];
        Report_00915270(3, 57, g_szFile_00a10770, 291, g_szRangeFormat_00a10750, g_szIndex_00a10748, iIndex, iCount);
    }
    return 0;
}

// src: GUESS (confidence: low) [0x008ffe70]
int GetEdgeSource_008ffe70(const SourceData_008ffee0* pkData, const Dag_00923e70* pkDag);

// src: GUESS (confidence: low) [0x008fff20]
int* GetNodeData_008fff20(Node_00915680* pkNode);

// src: GUESS (confidence: low) [0x009257a0]
int GetSourceOfNode_009257a0(const Dag_00923e70* pkDag, int iIndex)
{
    Node_00915680* pkNode = GetNode_009257a0(pkDag, iIndex);
    if (pkNode == 0)
    {
        Report_00915270(3, 57, g_szFile_00a0db2c, 759, g_szNullFormat_00a0db0c, g_szAtNode_00a0db04);
        return 0;
    }
    int iResult = 0;
    int* piData = GetNodeData_008fff20(pkNode);
    if (piData)
        iResult = GetEdgeSource_008ffe70((SourceData_008ffee0*)piData, pkDag);
    return iResult;
}
