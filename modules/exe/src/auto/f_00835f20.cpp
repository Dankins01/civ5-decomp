// Releases one handle of a ref-counted handle pool: takes the pool's spin lock, drops the
// handle's count and, when it reaches zero, puts the handle on the current free list; returns the
// new count (0 for the null handle, which is never counted).
#include <windows.h>
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void reserve(unsigned int uiResSize)
    {
        GrowSizeToFit(uiResSize);
    }
    // src: SDK
    unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        this->m_uiCurrMaxSize = uiFit;
        T* pTemp = Alloc(this->m_uiCurrMaxSize);
        memcpy((void*)pTemp, (void*)this->m_pData, sizeof(T) * this->m_uiCurrSize);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pTemp;
        m_bIsResized = true;
    }
    // src: SDK
    T* Alloc(unsigned int uiSize)
    {
        T* pRet;
        if (uiSize > L)
        {
            pRet = (T*)FireMallocAligned(uiSize * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
                                         AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiSize;
        }
        else
        {
            pRet = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pRet;
    }
    // src: SDK
    void Free(T* pVal, unsigned int uiNumElements)
    {
        if (pVal != (T*)m_aData)
            FireFreeAligned(pVal);
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_00835f20
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
class HandlePool_00835f20
{
public:
    // src: GUESS (confidence: low) [0x00835f20]
    int Release(unsigned int uiHandle);

    // src: GUESS (confidence: low)
    long m_lLock;
    // src: GUESS (confidence: low)
    char m_pad04[0x40];
    // src: GUESS (confidence: low)
    int m_aiRefs[0x80000];    // +0x44
    // src: GUESS (confidence: low)
    int m_iCurList;    // +0x200044
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00835f20, 512, true, 0x9, 0> m_akFree[2];    // +0x200048
};

int HandlePool_00835f20::Release(unsigned int uiHandle)
{
    if (uiHandle == 0)
        return 0;
    while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
    {
    }
    int iRefs = --m_aiRefs[uiHandle];
    if (iRefs == 0)
    {
        Elem_00835f20 kHandle;
        kHandle.m_ai[0] = uiHandle;
        m_akFree[m_iCurList].push_back(kHandle);
    }
    m_lLock = 0;
    return iRefs;
}
