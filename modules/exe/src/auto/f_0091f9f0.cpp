// Sets the callbacks of a scalar callback node.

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

// src: GUESS (confidence: low) [0x009156f0]
bool SetCallback_009156f0(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iA, int iB, int iC, int iD, int iE);

// src: GUESS (confidence: low) [0x0091f9f0]
bool SetCallback_0091f9f0(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iA, int iB, int iC, int iD, int iE)
{
    return SetCallback_009156f0(pkInstance, pkNode, iA, iB, iC, iD, iE);
}
