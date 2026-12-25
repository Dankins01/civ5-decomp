// c5d-cflags: -/EHsc -/GL
// Empties a buffer: its parts, its lock, and the vertices and indices on the graphics card.
#include <stddef.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
struct Part_00860510
{
    // src: GUESS (confidence: low)
    __forceinline ~Part_00860510() { FreeAligned_004959d0(m_pData); }
    // src: GUESS (confidence: low)
    static void operator delete[](void* pBlock) { FStringFree(pBlock); }

    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void DeleteParts_00860510(Part_00860510*& pParts)
{
    delete[] pParts;
    pParts = 0;
}
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class Buffer_0085e770
{
public:
    // src: GUESS (confidence: low) [0x0085e770]
    void Unlock();
    // src: GUESS (confidence: low) [0x00860510]
    void Clear();
private:
    void* m_pFirst;         // src: GUESS (confidence: low)
    void* m_pSecond;        // src: GUESS (confidence: low)
    Part_00860510* m_pParts;  // +0x08, src: GUESS (confidence: low)
    void* m_pBlock;         // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x9c];
    int m_iSecond;          // +0xac, src: GUESS (confidence: low)
    int m_iFirst;           // +0xb0, src: GUESS (confidence: low)
};
void Buffer_0085e770::Clear()
{
    FStringFree(m_pBlock);
    m_pBlock = 0;
    DeleteParts_00860510(m_pParts);
    Unlock();
    if (m_iFirst)
    {
        g_kVertexBuffers_02ea5140.Release(m_iFirst);
        m_iFirst = 0;
    }
    if (m_iSecond)
    {
        g_kIndexBuffers_02ef9700.Release(m_iSecond);
        m_iSecond = 0;
    }
}
