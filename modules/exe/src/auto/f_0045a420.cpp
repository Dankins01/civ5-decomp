// FireWorks FStaticVector::Alloc (FFastVector.h) for a vector with room for 512 four-byte elements
// inside it: up to 512 it hands out the inline storage, beyond that a new block from the FireWorks
// aligned allocation (inlined). The capacity is recorded either way.
#include <malloc.h>

extern "C"
{
    // src: SDK (FMemHooks.h) [0x0045dbe0]
    void* FSBAAllocate(size_t nSize);
}

// src: GUESS (confidence: low)
inline void* FireMallocAligned_0045a420(size_t nSize, size_t nAlignment)
{
    void* p = FSBAAllocate((nSize + nAlignment - 1) & ~(nAlignment - 1));
    if (p == 0)
        p = _aligned_malloc(nSize, nAlignment);
    return p;
}

// src: GUESS (confidence: low)
class LocalVector_0045a420
{
public:
    // src: GUESS (confidence: low) [0x0045a420]
    int* Alloc(unsigned int uiCount);

    // src: GUESS (confidence: low)
    int* m_pData;               // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // +0x08
    // src: GUESS (confidence: low)
    int m_aiLocal[512];          // +0x0c
};

int* LocalVector_0045a420::Alloc(unsigned int uiCount)
{
    int* pRet;
    if (uiCount > 512)
    {
        pRet = (int*)FireMallocAligned_0045a420(uiCount * sizeof(int), 4);
        m_uiCapacity = uiCount;
    }
    else
    {
        pRet = m_aiLocal;
        m_uiCapacity = 512;
    }
    return pRet;
}
