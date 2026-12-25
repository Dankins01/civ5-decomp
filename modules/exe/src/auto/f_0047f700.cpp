// c5d-cflags: -/EHsc -/GL
// Adds an empty buffer to the end of the second list of buffers (of wide characters), makes it the current one and gives
// it memory.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FreeBlock(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
struct Buffer_0047f560
{
    // src: GUESS (confidence: low)
    __forceinline Buffer_0047f560() : m_iSize(0), m_pData(0), m_pCurrent(0) {}
    int m_iSize;       // src: GUESS (confidence: low)
    char* m_pData;     // src: GUESS (confidence: low)
    char* m_pCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0047f560
{
    Node_0047f560* m_pNext;    // src: GUESS (confidence: low)
    Node_0047f560* m_pPrev;    // src: GUESS (confidence: low)
    Buffer_0047f560 m_kValue;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffers_0047f560
{
    int m_i00;
    Node_0047f560* m_pHead;       // +0x04, src: GUESS (confidence: low)
    int m_iCount;                 // src: GUESS (confidence: low)
    Buffer_0047f560* m_pCurrent;  // +0x0c, src: GUESS (confidence: low)
    int m_iLimit;                 // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027850]
extern Buffers_0047f560 g_kBuffers_06027850;
// src: GUESS (confidence: low) [0x00480c70]
void __stdcall InsertBuffer_00480c70(Buffers_0047f560* pList, Node_0047f560* pWhere, const Buffer_0047f560& kBuffer);
// src: GUESS (confidence: low) [0x0047f490]
void __stdcall AllocateBuffer_0047f490(Buffer_0047f560* pBuffer, int iSize);

// src: GUESS (confidence: low) [0x0047f700]
void __stdcall AddWideBuffer_0047f700(int iSize)
{
    Buffer_0047f560 kBuffer;
    InsertBuffer_00480c70(&g_kBuffers_06027850, g_kBuffers_06027850.m_pHead, kBuffer);
    FreeBlock(0);
    g_kBuffers_06027850.m_pCurrent = &g_kBuffers_06027850.m_pHead->m_pPrev->m_kValue;
    AllocateBuffer_0047f490(g_kBuffers_06027850.m_pCurrent, iSize * 2);
    g_kBuffers_06027850.m_iLimit = 0x20000;
}
