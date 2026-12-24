// c5d-cflags: -/GL
// Gives out a 16-byte aligned block: from a pool of fixed-size blocks when the size is in the pool's
// range and one is left, from the general allocator otherwise.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: medium) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FPooledMemBlock.h's own name, passed by the allocator for tracking.
// src: EXE [0x0095b908]
extern const char g_szFile_0095b908[];

// One block, after its links.
// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a6a0
{
    // src: GUESS (confidence: low)
    unsigned int m_auiLinks[4];
    // src: GUESS (confidence: medium)
    char m_acData[0x15e000];  // +0x10
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones through a free list.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc();

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK [0x0056af00]
template <> unsigned int FFastAllocator<Elem_0056a6a0, true, 0x2e, 1>::Alloc();

// src: GUESS (confidence: low)
struct SpinLock_0056b070
{
    // src: GUESS (confidence: low)
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) != 0)
        {
        }
    }
    // src: GUESS (confidence: low)
    void Unlock() { m_lLock = 0; }

    // src: GUESS (confidence: low)
    volatile LONG m_lLock;
};

// src: GUESS (confidence: low)
class BlockPool_0056b070
{
public:
    // src: GUESS (confidence: low) [0x0056b070]
    void* Alloc(unsigned int uiSize);

    // src: GUESS (confidence: medium)
    FFastAllocator<Elem_0056a6a0, true, 0x2e, 1> m_kBlocks;  // +0x00
    char m_ac14[0x80 - 0x14];
    // src: GUESS (confidence: medium)
    SpinLock_0056b070 m_kLock;  // +0x80
};

void* BlockPool_0056b070::Alloc(unsigned int uiSize)
{
    if (uiSize < 0x100000)
        return FireMallocAligned(uiSize, 16, g_szFile_0095b908, 53, 0x2e, 1);
    m_kLock.Lock();
    if (m_kBlocks.m_uiCurrMaxSize > m_kBlocks.m_uiSize && uiSize <= sizeof(m_kBlocks.m_pData->m_acData))
    {
        unsigned int uiBlock = m_kBlocks.Alloc();
        m_kLock.Unlock();
        return m_kBlocks.m_pData[uiBlock].m_acData;
    }
    m_kLock.Unlock();
    return FireMallocAligned(uiSize, 16, g_szFile_0095b908, 53, 0x2e, 1);
}
