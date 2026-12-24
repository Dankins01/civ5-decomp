// c5d-cflags: -/EHsc
// Gets a node's own data in Granny's animation graph (granny_dag2_subgraph.cpp), if it is a subgraph.

// "granny_dag2_subgraph.cpp"
// src: EXE [0x00a01738]
extern const char g_szFile_00a01738[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a01718]
extern const char g_szNullFormat_00a01718[];
// "Node"
// src: EXE [0x00a01710]
extern const char g_szNode_00a01710[];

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

// Gives the number of a node kind.
// src: GUESS (confidence: medium) [0x00921c40]
int FindNodeType_00921c40(const char* szName);
// src: GUESS (confidence: medium) [0x00b4373c]
extern const char* g_szTypeName_00923df0;

// src: GUESS (confidence: low) [0x00923df0]
int* GetNodeData_00923df0(Node_00915680* pkNode)
{
    if (pkNode == 0)
    {
        Report_00915270(3, 57, g_szFile_00a01738, 48, g_szNullFormat_00a01718, g_szNode_00a01710);
        return 0;
    }
    if (pkNode->m_pType == 0 || pkNode->m_piData == 0)
        return 0;
    static int s_iKind = FindNodeType_00921c40(g_szTypeName_00923df0);
    return s_iKind == *pkNode->m_piData ? pkNode->m_piData : 0;
}
