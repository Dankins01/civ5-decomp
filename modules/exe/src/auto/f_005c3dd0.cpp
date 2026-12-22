// c5d-cflags: -/EHsc -/GL
// Lays out the memory a batch of drawing needs: counts what its twenty-nine vertex lists, its indices and its parts take,
// gets one block for all of it from the temp heap, and works out where each list starts. Tells whether there was memory.
#include <stddef.h>

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, const char* szFile, int iLine, int iPool, int iTag);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x00951018]
extern const char g_szFile_005c3dd0[];
// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct VertexList_005c3dd0
{
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
    unsigned int m_uiNext;    // src: GUESS (confidence: low)
    unsigned int m_uiStart;   // src: GUESS (confidence: low)
    unsigned int m_uiStride;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005c3dd0
{
    int m_ai[33];
};
// src: GUESS (confidence: low)
class Batch_005c3dd0
{
public:
    // src: GUESS (confidence: low) [0x005c3dd0]
    bool Allocate();
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_uiIndices = 0;
        m_uiParts = 0;
        m_uiIndexSize = 2;
    }
    char m_ac0000[0x13ec];
    Part_005c3dd0* m_pParts;             // src: GUESS (confidence: low)
    unsigned char* m_pVertices;    // src: GUESS (confidence: low)
    unsigned char* m_pIndices;     // src: GUESS (confidence: low)
    VertexList_005c3dd0 m_akLists[29];   // src: GUESS (confidence: low)
    unsigned int m_uiIndexSize;    // src: GUESS (confidence: low)
    unsigned int m_uiIndices;      // src: GUESS (confidence: low)
    unsigned int m_uiNextIndex;    // src: GUESS (confidence: low)
    unsigned int m_uiParts;        // src: GUESS (confidence: low)
    unsigned int m_uiNextPart;     // src: GUESS (confidence: low)
};

bool Batch_005c3dd0::Allocate()
{
    unsigned int uiVertices = 1;
    unsigned int uiVertexBytes = m_akLists[0].m_uiStride;
    for (int i = 0; i < 29; ++i)
    {
        uiVertices += m_akLists[i].m_uiCount;
        uiVertexBytes += m_akLists[i].m_uiCount * m_akLists[i].m_uiStride;
    }
    m_uiIndexSize = uiVertices > 0xffff ? 4 : 2;
    ++m_uiIndices;
    unsigned int uiIndexBytes = m_uiIndices * m_uiIndexSize;
    ++m_uiParts;
    unsigned int uiPartBytes = m_uiParts * sizeof(Part_005c3dd0);
    if (uiVertices == 1 && m_uiIndices == 1 && m_uiParts == 1)
    {
        Clear();
        return true;
    }
    unsigned int uiBytes = uiPartBytes + uiIndexBytes + uiVertexBytes;
    unsigned char* pBlock = GetTempHeap()->Allocate(uiBytes);
    if (pBlock == 0)
    {
        pBlock = (unsigned char*)operator new(uiBytes, g_szFile_005c3dd0, 0xe1, 0x15, 0);
        if (pBlock == 0)
        {
            Clear();
            return false;
        }
    }
    m_pParts = (Part_005c3dd0*)pBlock;
    m_pVertices = pBlock + uiPartBytes;
    m_pIndices = m_pVertices + uiVertexBytes;
    ++m_akLists[0].m_uiCount;
    m_uiNextPart = 1;
    m_uiNextIndex = 1;
    m_akLists[0].m_uiNext = m_akLists[0].m_uiStride;
    m_akLists[0].m_uiStart = 0;
    for (int i = 1; i < 29; ++i)
        m_akLists[i].m_uiNext = m_akLists[i].m_uiStart = m_akLists[i - 1].m_uiStart + m_akLists[i - 1].m_uiStride * m_akLists[i - 1].m_uiCount;
    return true;
}
