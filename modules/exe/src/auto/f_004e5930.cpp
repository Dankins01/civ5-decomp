// c5d-cflags: -/EHsc -/GL
// Hands a finished batch of drawing over to the renderer: makes its index buffer and its vertex buffers, makes a mesh for
// every part with the buffers and the places in them that it uses, puts the meshes' handles in the caller's list instead
// of the parts' numbers, and lets go of the buffers.

// src: SDK [0x00939424]
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long* plTarget, long lNew, long lOld);

// Buffers by handle, each with a count of its users.
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
    // src: GUESS (confidence: low)
    __forceinline void AddRef(int iHandle)
    {
        if (iHandle != 0)
        {
            while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
                ;
            ++m_aiUsers[iHandle];
            m_lLock = 0;
        }
    }
    long m_lLock;         // src: GUESS (confidence: low)
    char m_ac04[0x40];
    int m_aiUsers[1];     // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// What a part draws, as the renderer keeps it.
// src: GUESS (confidence: low)
struct Mesh_004e5930
{
    unsigned short m_usType;      // src: GUESS (confidence: low)
    unsigned short m_us02;
    int m_iIndexBuffer;           // +0x04, src: GUESS (confidence: low)
    int m_iVertexBuffer;          // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    unsigned int m_uiFirstIndex;  // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiFirstVertex; // +0x14, src: GUESS (confidence: low)
    int m_ai18[26];
};
// src: GUESS (confidence: low)
struct Part_004e5930
{
    unsigned short m_usType;   // src: GUESS (confidence: low)
    unsigned short m_us02;
    unsigned int m_uiIndex;    // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiVertex;   // +0x08, src: GUESS (confidence: low)
    int m_ai0c[29];
    unsigned int m_uiHandle;   // +0x80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_004e5930
{
public:
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateIndexBuffer(int bWide, unsigned int uiIndices, const void* pData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateVertexBuffer(int iType, unsigned int uiVertices, const void* pData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_004e5930** ppMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004e5930* g_pRenderer_004e5930;
// src: GUESS (confidence: low)
struct Handles_004e5930
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_puiEnd - m_puiData; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int& operator[](unsigned int i) { return m_puiData[i]; }
    int m_00;
    unsigned int* m_puiData;  // +0x04, src: GUESS (confidence: low)
    unsigned int* m_puiEnd;   // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct VertexList_004e5930
{
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
    unsigned int m_uiNext;    // src: GUESS (confidence: low)
    unsigned int m_uiStart;   // src: GUESS (confidence: low)
    unsigned int m_uiStride;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_004e5930
{
public:
    // src: GUESS (confidence: low) [0x004e5930]
    void Finish(Handles_004e5930& kHandles);
    // The list that a place among the vertices belongs to, 29 for none.
    // src: GUESS (confidence: low)
    __forceinline unsigned int FindList(unsigned int uiVertex) const
    {
        if (uiVertex == 0 || uiVertex >= m_akLists[28].m_uiStart + m_akLists[28].m_uiCount * m_akLists[28].m_uiStride)
            return 29;
        for (unsigned int i = 1; i < 29; ++i)
        {
            if (uiVertex < m_akLists[i].m_uiStart)
                return i - 1;
        }
        return 28;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNumber(unsigned int uiList, unsigned int uiVertex) const
    {
        if (uiList == 29)
            return 0;
        return (uiVertex - m_akLists[uiList].m_uiStart) / m_akLists[uiList].m_uiStride;
    }
    char m_ac0000[0x1400];
    Part_004e5930* m_pParts;             // src: GUESS (confidence: low)
    unsigned char* m_pVertices;    // src: GUESS (confidence: low)
    unsigned char* m_pIndices;     // src: GUESS (confidence: low)
    VertexList_004e5930 m_akLists[29];   // src: GUESS (confidence: low)
    unsigned int m_uiIndexSize;    // src: GUESS (confidence: low)
    unsigned int m_uiIndices;      // src: GUESS (confidence: low)
    unsigned int m_uiNextIndex;    // src: GUESS (confidence: low)
    unsigned int m_uiParts;        // src: GUESS (confidence: low)
    unsigned int m_uiNextPart;     // src: GUESS (confidence: low)
};

void Batch_004e5930::Finish(Handles_004e5930& kHandles)
{
    if (kHandles.GetSize() == 0)
        return;
    int iIndexBuffer = 0;
    if (m_uiNextIndex > 1)
    {
        int bWide = m_uiIndexSize != 2;
            iIndexBuffer = g_pRenderer_004e5930->CreateIndexBuffer(bWide, m_uiNextIndex, m_pIndices, 0, 0);
    }
    int aiVertexBuffers[30] = { 0 };
    if (m_akLists[0].m_uiCount > 1)
        aiVertexBuffers[0] = g_pRenderer_004e5930->CreateVertexBuffer(0, m_akLists[0].m_uiCount, m_pVertices, 0, 0);
    for (int i = 1; i < 29; ++i)
    {
        if (m_akLists[i].m_uiCount > 0)
            aiVertexBuffers[i] = g_pRenderer_004e5930->CreateVertexBuffer(i, m_akLists[i].m_uiCount, m_pVertices + m_akLists[i].m_uiStart, 0, 0);
    }
    for (unsigned int i = 1; i < m_uiNextPart; ++i)
    {
        Part_004e5930* pPart = &m_pParts[i];
        Mesh_004e5930* pMesh = 0;
        unsigned int uiHandle = 0;
        g_pRenderer_004e5930->CreateMesh(&pMesh, &uiHandle, pPart->m_usType);
        if (pMesh != 0)
        {
            *pMesh = *(const Mesh_004e5930*)pPart;
            unsigned int uiList = FindList(pPart->m_uiVertex);
            pMesh->m_uiFirstVertex = GetNumber(uiList, pPart->m_uiVertex);
            unsigned int uiIndex = pPart->m_uiIndex;
            pMesh->m_uiFirstIndex = uiIndex != 0 && uiIndex < m_uiIndices ? uiIndex : 0;
            pMesh->m_iVertexBuffer = aiVertexBuffers[uiList];
            pMesh->m_iIndexBuffer = iIndexBuffer;
            g_kVertexBuffers_02ea5140.AddRef(aiVertexBuffers[uiList]);
            g_kIndexBuffers_02ef9700.AddRef(iIndexBuffer);
        }
        m_pParts[i].m_uiHandle = uiHandle;
    }
    unsigned int uiHandles = kHandles.GetSize();
    for (unsigned int i = 0; i < uiHandles; ++i)
        kHandles[i] = m_pParts[kHandles[i]].m_uiHandle;
    g_kIndexBuffers_02ef9700.Release(iIndexBuffer);
    for (int i = 0; i < 29; ++i)
        g_kVertexBuffers_02ea5140.Release(aiVertexBuffers[i]);
}
