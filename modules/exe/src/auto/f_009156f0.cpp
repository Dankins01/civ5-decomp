// Sets the callbacks of a node (granny_dag2_scalarcallback.cpp).

// "granny_dag2_scalarcallback.cpp"
// src: EXE [0x00a114ec]
extern const char g_szFile_00a114ec[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a114cc]
extern const char g_szNullFormat_00a114cc[];
// "CallbackInstanceData"
// src: EXE [0x00a114b4]
extern const char g_szCallbackInstanceData_00a114b4[];
// "granny_dag2_scalarcallback.cpp"
// src: EXE [0x00a1153c]
extern const char g_szFile_00a1153c[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a1151c]
extern const char g_szNullFormat_00a1151c[];
// "NodeData"
// src: EXE [0x00a11510]
extern const char g_szNodeData_00a11510[];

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

// src: GUESS (confidence: low) [0x00915680]
int* GetNodeData_00915680(Node_00915680* pkNode);

// src: GUESS (confidence: low) [0x009156f0]
bool SetCallback_009156f0(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iA, int iB, int iC, int iD, int iE)
{
    int* piInstance = (int*)(pkInstance->m_pcData + pkNode->m_iInstanceOffset);
    if (piInstance == 0)
    {
        Report_00915270(3, 57, g_szFile_00a114ec, 79, g_szNullFormat_00a114cc, g_szCallbackInstanceData_00a114b4);
        return false;
    }
    int* piData = GetNodeData_00915680(pkNode);
    if (piData == 0)
    {
        Report_00915270(3, 57, g_szFile_00a1153c, 82, g_szNullFormat_00a1151c, g_szNodeData_00a11510);
        return false;
    }
    piData[1] = iA;
    piData[2] = iB;
    piInstance[0] = iC;
    piInstance[2] = iD;
    piInstance[3] = iE;
    return true;
}
