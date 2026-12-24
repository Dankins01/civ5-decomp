// Sets the callbacks of a node (granny_dag2_blockcurve.cpp).

// "granny_dag2_blockcurve.cpp"
// src: EXE [0x00a0ace0]
extern const char g_szFile_00a0ace0[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a0acc0]
extern const char g_szNullFormat_00a0acc0[];
// "CallbackInstanceData"
// src: EXE [0x00a0aca8]
extern const char g_szCallbackInstanceData_00a0aca8[];
// "granny_dag2_blockcurve.cpp"
// src: EXE [0x00a0ad2c]
extern const char g_szFile_00a0ad2c[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a0ad0c]
extern const char g_szNullFormat_00a0ad0c[];
// "NodeData"
// src: EXE [0x00a0ad00]
extern const char g_szNodeData_00a0ad00[];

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

struct Node_008fecc0;
// The part of an animation graph's instance that is used here.
// src: GUESS (confidence: low)
struct Instance_009156f0
{
    Dag_00923e70* m_pkDag; // src: GUESS (confidence: medium)
    int m_aiUnk04[2];      // src: GUESS (confidence: low)
    Node_008fecc0* m_pkRetargeter; // src: GUESS (confidence: medium)
    char* m_pcData;        // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x0090cf10]
int* GetNodeData_0090cf10(Node_00915680* pkNode);

// src: GUESS (confidence: low) [0x0090cf80]
bool SetCallback_0090cf80(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iA, int iB, int iC)
{
    int* piInstance = (int*)(pkInstance->m_pcData + pkNode->m_iInstanceOffset);
    if (piInstance == 0)
    {
        Report_00915270(3, 57, g_szFile_00a0ace0, 95, g_szNullFormat_00a0acc0, g_szCallbackInstanceData_00a0aca8);
        return false;
    }
    int* piData = GetNodeData_0090cf10(pkNode);
    if (piData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a0ad2c, 98, g_szNullFormat_00a0ad0c, g_szNodeData_00a0ad00);
        return false;
    }
    piInstance[0] = iA;
    piInstance[1] = iB;
    piInstance[2] = iC;
    return true;
}
