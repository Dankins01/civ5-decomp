// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Sets up an object's ring of buffers (at most 4). Without caller-supplied buffers, one block
// is allocated and split into equal buffers sized for iNumA 0x80-byte and iNumB 0x70-byte
// items after a 0x20-byte header; each buffer is reset and linked to the next, the last back
// to the first. Returns the first buffer, or null when the allocation fails. This part of the
// exe was compiled without optimization.
#include <string.h>

struct BufferRing_007f9ff0;

// The 0x20-byte header at the start of each buffer.
// src: GUESS (confidence: low)
struct RingBuffer_007f9ff0
{
    // src: GUESS (confidence: low)
    int m_iUsed;                        // +0x00
    // src: GUESS (confidence: low)
    RingBuffer_007f9ff0* m_pNext;       // +0x04
    // src: GUESS (confidence: low)
    int m_iCount;                       // +0x08
    // src: GUESS (confidence: low)
    BufferRing_007f9ff0* m_pOwner;      // +0x0c
    // src: GUESS (confidence: low)
    int m_iIndex;                       // +0x10
    // src: GUESS (confidence: low)
    int m_iNumA;                        // +0x14
    // src: GUESS (confidence: low)
    int m_iNumB;                        // +0x18
};

// src: GUESS (confidence: low)
struct BufferRing_007f9ff0
{
    char m_pad00[0x64];
    // src: GUESS (confidence: low)
    int m_bInitialized;                 // +0x64
    // src: GUESS (confidence: low)
    RingBuffer_007f9ff0* m_apBuffers[4];    // +0x68
    char m_pad78[4];
    // src: GUESS (confidence: low)
    int m_iNumBuffers;                  // +0x7c
    char m_pad80[4];
    // src: GUESS (confidence: low)
    void* m_pBlock;                     // +0x84
    char m_pad88[8];
    // src: GUESS (confidence: low)
    unsigned int** m_ppHeap;            // +0x90
};

// 0x00809630, declared here with this file's name.
// src: GUESS (confidence: low) [0x00809630]
void* AllocBlock_007f9ff0(unsigned int uiSize, int iA, int iB, unsigned int* puiHeap);

// src: GUESS (confidence: low) [0x007f9ff0]
RingBuffer_007f9ff0* InitBufferRing_007f9ff0(BufferRing_007f9ff0* pRing, int iNumBuffers, RingBuffer_007f9ff0** ppBuffers,
                                             int iNumA, int iNumB)
{
    int i;
    int iSize;

    pRing->m_bInitialized = 1;
    pRing->m_iNumBuffers = iNumBuffers;
    if (pRing->m_iNumBuffers > 4)
        pRing->m_iNumBuffers = 4;

    if (ppBuffers != NULL)
    {
        memcpy(pRing->m_apBuffers, ppBuffers, pRing->m_iNumBuffers * sizeof(RingBuffer_007f9ff0*));
    }
    else
    {
        iSize = iNumB * 0x70 + iNumA * 0x80 + 0x20;
        pRing->m_pBlock = AllocBlock_007f9ff0(iSize * pRing->m_iNumBuffers, 0, 0, *pRing->m_ppHeap);
        if (pRing->m_pBlock == NULL)
            return NULL;
        memset(pRing->m_pBlock, 0, iSize * pRing->m_iNumBuffers);
        for (i = 0; i < pRing->m_iNumBuffers; i++)
            pRing->m_apBuffers[i] = (RingBuffer_007f9ff0*)((char*)pRing->m_pBlock + iSize * i);
    }

    for (i = 0; i < pRing->m_iNumBuffers; i++)
    {
        pRing->m_apBuffers[i]->m_iUsed = 0;
        pRing->m_apBuffers[i]->m_iCount = 0;
        pRing->m_apBuffers[i]->m_pOwner = pRing;
        pRing->m_apBuffers[i]->m_iIndex = i;
        pRing->m_apBuffers[i]->m_iNumA = iNumA;
        pRing->m_apBuffers[i]->m_iNumB = iNumB;
    }
    for (i = 0; i < pRing->m_iNumBuffers - 1; i++)
        pRing->m_apBuffers[i]->m_pNext = pRing->m_apBuffers[i + 1];
    pRing->m_apBuffers[pRing->m_iNumBuffers - 1]->m_pNext = pRing->m_apBuffers[0];
    return pRing->m_apBuffers[0];
}
