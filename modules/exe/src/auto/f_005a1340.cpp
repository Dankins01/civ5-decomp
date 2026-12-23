// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <string.h>
#include <new>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_005a1340[];
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator
    {
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_005a1340, 85, nAllocPool, nAllocSubID);
        }
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    void SetSize(unsigned int uiFit)
    {
        const unsigned int uiKept = this->m_uiCurrSize;
        this->m_uiCurrSize = (this->m_uiCurrSize < uiFit) ? this->m_uiCurrSize : uiFit;
        T* pBlock = 0;
        if (uiFit > 0)
        {
            pBlock = Alloc(uiFit);
            if (pBlock)
            {
                for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                    new ((void*)&pBlock[i]) T(this->m_pData[i]);
                this->m_uiCurrMaxSize = uiFit;
            }
            else
            {
                this->m_uiCurrSize = uiKept;
                return;
            }
        }
        else
        {
            this->m_uiCurrMaxSize = 0;
        }
        Free(this->m_pData, uiKept);
        this->m_pData = pBlock;
    }
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FAST_VEC_ALLOC::AllocAligned(uiCount * sizeof(T), __alignof(T), AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};
// src: GUESS (confidence: low)
struct Elem_005a1340
{
    int m_ai[5];  // src: GUESS (confidence: low)
};
template void FFastVector<Elem_005a1340, false, 0x34, 0>::SetSize(unsigned int);
