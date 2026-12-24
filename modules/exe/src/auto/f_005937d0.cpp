// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes the triangles, which are sorted by buffer and material, into the index buffers, once from the front and once
// backwards from the end, and lists the meshes that draw them in either order.
#include <algorithm>
#include <new>

// src: GUESS (confidence: low)
struct Mesh_005937d0
{
    int m_i00;
    int m_iIndices;
    int m_i08;
    int m_iTriangles;
    int m_iFirstIndex;
};
// src: GUESS (confidence: low)
class Renderer_005937d0
{
public:
    // src: GUESS (confidence: low) [0x00821bc0]
    char* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iFirst, int iBytes);
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyMesh(Mesh_005937d0** ppMesh, unsigned int* puiNew, unsigned int uiMesh);
};
// src: EXE [0x02ea1430]
extern Renderer_005937d0* g_pRenderer_005937d0;

// src: GUESS (confidence: low)
struct Source_005937d0
{
    int m_i00;
    char* m_pcIndices;
    int m_i08;
    unsigned int m_uiIndexSize;
    int m_iIndices;
};
// src: GUESS (confidence: low)
struct Buffer_005937d0
{
    Source_005937d0* m_pSource;
    int m_ai04[3];
    unsigned int* m_puiMeshes;
    int m_ai14[2];
    int m_iIndices;
    int m_iBackIndices;
    char* m_pcStart;
    char* m_pcWrite;
    char* m_pcBack;
};
// src: GUESS (confidence: low)
struct Item_005937d0
{
    int m_ai00[2];
    int m_iOffset;
    unsigned short m_usBuffer;
    unsigned char m_ucMaterial;
};
// src: GUESS (confidence: low)
struct Range_005937d0
{
    int m_ai00[3];
    unsigned int m_uiFirstMesh;
    unsigned int m_uiMeshes;
    int m_iTriangles;
};
// src: GUESS (confidence: low)
struct Ranges_005937d0
{
    // src: GUESS (confidence: low)
    __forceinline Range_005937d0& AddNew()
    {
        if (m_uiSize == m_uiMaxSize)
            GrowSize(m_uiMaxSize);
        new (&m_pData[m_uiSize]) Range_005937d0();
        m_uiSize++;
        return m_pData[m_uiSize - 1];
    }
    // src: GUESS (confidence: low) [0x0057f2c0]
    void GrowSize(unsigned int uiSize);
    Range_005937d0* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
struct Meshes_005937d0
{
    // src: GUESS (confidence: low)
    __forceinline void push_back(const unsigned int& kItem)
    {
        if (m_uiSize == m_uiMaxSize)
            GrowSize(m_uiMaxSize);
        unsigned int* pNew = &m_pData[m_uiSize];
        if (pNew != 0)
            *pNew = kItem;
        m_uiSize++;
    }
    // src: GUESS (confidence: low) [0x006522e0]
    void GrowSize(unsigned int uiSize);
    unsigned int* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
struct Lists_005937d0
{
    // src: GUESS (confidence: low) [0x00580bd0]
    void Reset();
    Range_005937d0* m_pRanges;
    unsigned int m_uiRanges;
    unsigned int* m_puiForward;
    unsigned int* m_puiBackward;
    Ranges_005937d0 m_kRanges;
    Meshes_005937d0 m_kForward;
    Meshes_005937d0 m_kBackward;
};
// src: GUESS (confidence: low)
template <class T> struct View_005937d0
{
    // src: GUESS (confidence: low)
    __forceinline T* begin() const { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline T* end() const { return m_pData + m_uiSize; }
    T* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
class Sorter_005937d0
{
public:
    // src: GUESS (confidence: low) [0x005937d0]
    void Write(Lists_005937d0* pLists);
    int m_ai00[7];
    View_005937d0<Buffer_005937d0> m_kBuffers;
    View_005937d0<Item_005937d0> m_kItems;
};

void Sorter_005937d0::Write(Lists_005937d0* pLists)
{
    pLists->Reset();
    bool bFailed = false;
    for (Buffer_005937d0* pBuffer = m_kBuffers.begin(); pBuffer != m_kBuffers.end(); ++pBuffer)
    {
        pBuffer->m_pcStart = pBuffer->m_pcWrite = g_pRenderer_005937d0->LockIndexBuffer(pBuffer->m_iIndices, 0);
        if (pBuffer->m_pcStart == 0)
            bFailed = true;
        pBuffer->m_pcBack = g_pRenderer_005937d0->LockIndexBuffer(pBuffer->m_iBackIndices, 0);
        pBuffer->m_pcBack += (pBuffer->m_pSource->m_iIndices - 3) * pBuffer->m_pSource->m_uiIndexSize;
        if (pBuffer->m_pcBack == 0)
            bFailed = true;
    }
    if (!bFailed)
    {
        Item_005937d0* pItem = m_kItems.m_pData;
        Item_005937d0* pItemEnd = pItem + m_kItems.m_uiSize;
        while (pItem != pItemEnd)
        {
            Item_005937d0* pFirst = pItem;
            unsigned int uiBuffer = pItem->m_usBuffer;
            Buffer_005937d0* pBuffer = &m_kBuffers.m_pData[uiBuffer];
            const char* pcIndices = pBuffer->m_pSource->m_pcIndices;
            unsigned int uiIndexSize = pBuffer->m_pSource->m_uiIndexSize;
            int iIndex = (unsigned int)(pBuffer->m_pcWrite - pBuffer->m_pcStart) / uiIndexSize;
            uiIndexSize *= 3;
            if (uiIndexSize == 6)
            {
                while (pItem != pItemEnd && pItem->m_usBuffer == uiBuffer)
                {
                    const unsigned short* pusFrom = (const unsigned short*)(pcIndices + pItem->m_iOffset);
                    unsigned short* pusTo = (unsigned short*)pBuffer->m_pcWrite;
                    unsigned short* pusBack = (unsigned short*)pBuffer->m_pcBack;
                    pusTo[0] = pusFrom[0];
                    pusTo[1] = pusFrom[1];
                    pusTo[2] = pusFrom[2];
                    pBuffer->m_pcWrite += 6;
                    pusBack[0] = pusFrom[0];
                    pusBack[1] = pusFrom[1];
                    pusBack[2] = pusFrom[2];
                    pBuffer->m_pcBack -= 6;
                    ++pItem;
                }
            }
            else
            {
                while (pItem != pItemEnd && pItem->m_usBuffer == uiBuffer)
                {
                    const unsigned int* pusFrom = (const unsigned int*)(pcIndices + pItem->m_iOffset);
                    unsigned int* pusTo = (unsigned int*)pBuffer->m_pcWrite;
                    unsigned int* pusBack = (unsigned int*)pBuffer->m_pcBack;
                    pusTo[0] = pusFrom[0];
                    pusTo[1] = pusFrom[1];
                    pusTo[2] = pusFrom[2];
                    pBuffer->m_pcWrite += 12;
                    pusBack[0] = pusFrom[0];
                    pusBack[1] = pusFrom[1];
                    pusBack[2] = pusFrom[2];
                    pBuffer->m_pcBack -= 12;
                    ++pItem;
                }
            }
            Range_005937d0& kRange = pLists->m_kRanges.AddNew();
            kRange.m_iTriangles = pItem - pFirst;
            kRange.m_ai00[2] = pBuffer->m_ai04[2];
            kRange.m_ai00[1] = pBuffer->m_ai04[1];
            kRange.m_ai00[0] = pBuffer->m_ai04[0];
            kRange.m_uiFirstMesh = pLists->m_kForward.m_uiSize;
            Item_005937d0* pNext = pFirst;
            while (pNext != pItem)
            {
                unsigned int uiMaterial = pNext->m_ucMaterial;
                Item_005937d0* pRun = pNext;
                while (pNext != pItem && pNext->m_ucMaterial == uiMaterial)
                    ++pNext;
                Mesh_005937d0* pMesh;
                unsigned int uiMesh;
                g_pRenderer_005937d0->CopyMesh(&pMesh, &uiMesh, pBuffer->m_puiMeshes[uiMaterial]);
                pMesh->m_iIndices = pBuffer->m_iIndices;
                pMesh->m_iTriangles = pNext - pRun;
                pMesh->m_iFirstIndex = iIndex;
                iIndex += pMesh->m_iTriangles * 3;
                pLists->m_kForward.push_back(uiMesh);
                Mesh_005937d0* pBackMesh;
                unsigned int uiBackMesh;
                g_pRenderer_005937d0->CopyMesh(&pBackMesh, &uiBackMesh, uiMesh);
                pBackMesh->m_iIndices = pBuffer->m_iBackIndices;
                pBackMesh->m_iFirstIndex = pBuffer->m_pSource->m_iIndices - iIndex;
                pLists->m_kBackward.push_back(uiBackMesh);
            }
            kRange.m_uiMeshes = pLists->m_kForward.m_uiSize - kRange.m_uiFirstMesh;
            std::reverse(&pLists->m_kBackward.m_pData[kRange.m_uiFirstMesh],
                         &pLists->m_kBackward.m_pData[kRange.m_uiFirstMesh + kRange.m_uiMeshes]);
        }
    }
    for (Buffer_005937d0* pBuffer = m_kBuffers.begin(); pBuffer != m_kBuffers.end(); ++pBuffer)
    {
        g_pRenderer_005937d0->UnlockIndexBuffer(pBuffer->m_iIndices, 0, 0);
        g_pRenderer_005937d0->UnlockIndexBuffer(pBuffer->m_iBackIndices, 0, 0);
    }
    pLists->m_pRanges = pLists->m_kRanges.m_pData;
    pLists->m_uiRanges = pLists->m_kRanges.m_uiSize;
    pLists->m_puiForward = pLists->m_kForward.m_pData;
    pLists->m_puiBackward = pLists->m_kBackward.m_pData;
}
