// Gets one block from the temp heap for the four arrays that the propagation of cracks in terrain ice works with.
#include <stddef.h>

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, const char* szFile, int iLine, int iPool, int iTag);
// The path of the source file (cvTerrainIce_CrackPropagation.h), passed on for tracking.
// src: EXE [0x009589a8]
extern const char g_szFile_009589a8[];
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: low)
struct Node_00545660
{
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_00545660
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CrackGraph_00545660
{
public:
    // src: GUESS (confidence: low) [0x00545660]
    void Allocate();

    Node_00545660* m_pNodes;   // src: GUESS (confidence: low)
    Edge_00545660* m_pEdges;   // src: GUESS (confidence: low)
    int* m_piQueue;            // src: GUESS (confidence: low)
    bool* m_pbVisited;         // src: GUESS (confidence: low)
    unsigned int m_uiNodes;    // src: GUESS (confidence: low)
    unsigned int m_uiEdges;    // src: GUESS (confidence: low)
};

void CrackGraph_00545660::Allocate()
{
    unsigned int uiQueue = m_uiEdges * 2 > m_uiNodes ? m_uiEdges * 2 : m_uiNodes;
    unsigned int uiBytes = m_uiNodes * sizeof(Node_00545660) + m_uiEdges * sizeof(Edge_00545660) + uiQueue * sizeof(int) + uiQueue;
    TempHeap* pHeap = GetTempHeap();
    unsigned char* pBlock = pHeap->Allocate(uiBytes);
    if (pBlock == 0)
        pBlock = (unsigned char*)operator new(uiBytes, g_szFile_009589a8, 0x3a, 0x2c, 4);
    m_pNodes = (Node_00545660*)pBlock;
    m_pEdges = (Edge_00545660*)(pBlock + m_uiNodes * sizeof(Node_00545660));
    m_piQueue = (int*)(pBlock + m_uiNodes * sizeof(Node_00545660) + m_uiEdges * sizeof(Edge_00545660));
    m_pbVisited = (bool*)(pBlock + m_uiNodes * sizeof(Node_00545660) + m_uiEdges * sizeof(Edge_00545660) + uiQueue * sizeof(int));
}
