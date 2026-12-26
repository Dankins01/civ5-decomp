// c5d-cflags: -/GL
// Gives out a 16-byte aligned block: from the general allocator when it is small, from a pool of fixed-size blocks when it
// fits and one is left, and from the pool of larger blocks otherwise.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
// src: GUESS (confidence: low)
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        // src: GUESS (confidence: low) [0x0045ddf0]
                        int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x0095b908]
extern const char g_szFile_0095b908[];
// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_00569f30
{
    unsigned int m_auiLinks[4];
    char m_acData[0x20000];
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    // src: GUESS (confidence: low)
    unsigned int Alloc();
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low) [0x0056aa70]
template <> unsigned int FFastAllocator<Elem_00569f30, true, 0x2e, 1>::Alloc();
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
class BlockPool_0056b860
{
public:
    // src: GUESS (confidence: low) [0x0056b860]
    void* Alloc(unsigned int uiSize);
    // src: GUESS (confidence: low)
    char m_ac000[0x600];
};
// src: GUESS (confidence: low)
class MemoryPool_0056ba70
{
public:
    // src: GUESS (confidence: low) [0x0056b9d0]
    void* AllocLarge(unsigned int uiSize);
    // src: GUESS (confidence: low)
    BlockPool_0056b860 m_kLarger;
    // src: GUESS (confidence: low)
    FFastAllocator<Elem_00569f30, true, 0x2e, 1> m_kBlocks;
    // src: GUESS (confidence: low)
    char m_acPad[0x80 - 0x14];
    // src: GUESS (confidence: low)
    SpinLock_0056b070 m_kLock;
};

// src: GUESS (confidence: low) [0x0056b9d0]
void* MemoryPool_0056ba70::AllocLarge(unsigned int uiSize)
{
    if (uiSize < 0x7fec)
        return FireMallocAligned(uiSize, 16, g_szFile_0095b908, 53, 0x2e, 1);
    m_kLock.Lock();
    if (m_kBlocks.m_uiCurrMaxSize > m_kBlocks.m_uiSize && uiSize <= sizeof(m_kBlocks.m_pData->m_acData))
    {
        unsigned int uiBlock = m_kBlocks.Alloc();
        m_kLock.Unlock();
        return m_kBlocks.m_pData[uiBlock].m_acData;
    }
    m_kLock.Unlock();
    return m_kLarger.Alloc(uiSize);
}
