// c5d-cflags: -/GL
// Gives back the vertex and index buffers in three lists and the memory of a fourth, and empties the lists.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: medium) [0x0045a3b0]
    int Release(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: medium) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: medium) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// Only what this needs of FireWorks' FFastVector.
// src: SDK
template <class T> struct FastVector_00564d40
{
    T* begin() { return m_pData; }
    T* end() { return m_pData + m_uiCurrSize; }
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    void Destroy(T* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~T();
    }

    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
struct Buffer_00564d40
{
    int m_iHandle;  // src: GUESS (confidence: medium)
    int m_ai04[4];
};
// src: GUESS (confidence: low)
struct Block_00564d40
{
    int m_ai00[3];
    void* m_pMemory;  // +0x0c, src: GUESS (confidence: medium)
    int m_i10;
};
// src: GUESS (confidence: low)
class Buffers_00564d40
{
public:
    void Clear();

    FastVector_00564d40<Buffer_00564d40> m_kVertices;      // src: GUESS (confidence: low)
    FastVector_00564d40<Buffer_00564d40> m_kMoreVertices;  // +0x0c, src: GUESS (confidence: low)
    FastVector_00564d40<Buffer_00564d40> m_kIndices;       // +0x18, src: GUESS (confidence: low)
    FastVector_00564d40<Block_00564d40> m_kBlocks;         // +0x24, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00564d40]
void Buffers_00564d40::Clear()
{
    for (Buffer_00564d40 *p = m_kMoreVertices.begin(), *pEnd = m_kMoreVertices.end(); p != pEnd; ++p)
        g_kVertexBuffers_02ea5140.Release(p->m_iHandle);
    for (Buffer_00564d40 *p = m_kVertices.begin(), *pEnd = m_kVertices.end(); p != pEnd; ++p)
        g_kVertexBuffers_02ea5140.Release(p->m_iHandle);
    for (Buffer_00564d40 *p = m_kIndices.begin(), *pEnd = m_kIndices.end(); p != pEnd; ++p)
        g_kIndexBuffers_02ef9700.Release(p->m_iHandle);
    for (Block_00564d40 *p = m_kBlocks.begin(), *pEnd = m_kBlocks.end(); p != pEnd; ++p)
        FireFreeAligned(p->m_pMemory);
    m_kMoreVertices.clear();
    m_kVertices.clear();
    m_kIndices.clear();
    m_kBlocks.clear();
}
