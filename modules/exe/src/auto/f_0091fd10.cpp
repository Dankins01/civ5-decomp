// The size of an instance of an animation graph, in bytes.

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

// src: GUESS (confidence: low) [0x00925e00]
int GetInstanceSize_00925e00(Dag_00923e70* pkDag, int iA, int iB);

// src: GUESS (confidence: low) [0x0091fd10]
int GetInstanceSize_0091fd10(Dag_00923e70* pkDag, int iA, int iB)
{
    return GetInstanceSize_00925e00(pkDag, iA, iB);
}
