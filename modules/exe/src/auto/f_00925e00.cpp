// The size of an instance of an animation graph, in bytes.

// "granny_dag2.cpp"
// src: EXE [0x00a10770]
extern const char g_szFile_00a10770[];
// "%s %d is out of range [0, %d)"
// src: EXE [0x00a10750]
extern const char g_szRangeFormat_00a10750[];
// "Index"
// src: EXE [0x00a10748]
extern const char g_szIndex_00a10748[];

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

// A node by its index; -1 means none.
// src: GUESS (confidence: medium)
static __forceinline Node_00915680* GetNode_00925e00(const Dag_00923e70* pkDag, int iIndex)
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

// src: GUESS (confidence: low) [0x009270e0]
int GetNodeSize_009270e0(Dag_00923e70* pkDag, Node_00915680* pkNode, int iA, int iB);

// src: GUESS (confidence: low) [0x00925e00]
int GetInstanceSize_00925e00(Dag_00923e70* pkDag, int iA, int iB)
{
    int iSize = 48;
    iSize += GetNodeSize_009270e0(pkDag, GetNode_00925e00(pkDag, pkDag->m_iRoot), iA, iB);
    return iSize + (pkDag->m_iUnk18 + pkDag->m_iSourceCount) * 4;
}
