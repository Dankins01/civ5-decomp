// Sets the callbacks of a block curve node.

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

// src: GUESS (confidence: low) [0x0090cf80]
bool SetCallback_0090cf80(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iA, int iB, int iC);

// src: GUESS (confidence: low) [0x0091fcb0]
bool SetCallback_0091fcb0(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iA, int iB, int iC)
{
    return SetCallback_0090cf80(pkInstance, pkNode, iA, iB, iC);
}
