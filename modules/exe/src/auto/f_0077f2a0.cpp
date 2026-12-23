// FireWorks FFastVector::GrowSize for a vector of tracked pointers in pool 0, tag 0: doubles the
// capacity until the requested index fits (or takes it exactly on overflow), copies the pointers into
// the new block (each object is told where its pointer lives now) and frees the old one.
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
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_00a16da8, 85, nAllocPool, nAllocSubID);
        }
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        const unsigned int uiOldMax = this->m_uiCurrMaxSize;
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }

        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        if (pBlock)
        {
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                new ((void*)&pBlock[i]) T(this->m_pData[i]);
            Free(this->m_pData, this->m_uiCurrSize);
            this->m_pData = pBlock;
        }
        else
        {
            this->m_uiCurrMaxSize = uiOldMax;
        }
    }

    // src: SDK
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

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// src: GUESS (confidence: medium)
class FieldReset_006a5290
{
public:
    // src: GUESS (confidence: medium) [0x008638f0]
    void Reset();

    // src: GUESS (confidence: medium)
    int m_field00;
};

// An object that knows the one pointer to it, and how to clear that pointer.
// src: GUESS (confidence: low)
struct Tracked_0077f2a0
{
    int m_i00;
    // src: GUESS (confidence: medium)
    void* m_pOwner;                                // +0x04
    // src: GUESS (confidence: medium)
    void (FieldReset_006a5290::*m_pfnClear)();     // +0x08
};

// src: GUESS (confidence: low)
struct Elem_0077f2a0
{
    // src: GUESS (confidence: low)
    Elem_0077f2a0(const Elem_0077f2a0& kOther)
    {
        Tracked_0077f2a0* pObject = kOther.m_pObject;
        m_pObject = pObject;
        if (pObject)
        {
            pObject->m_pfnClear = &FieldReset_006a5290::Reset;
            pObject->m_pOwner = this;
        }
    }

    // src: GUESS (confidence: medium)
    Tracked_0077f2a0* m_pObject;
};

// src: SDK [0x0077f2a0]
template void FFastVector<Elem_0077f2a0, false, 0, 0>::GrowSize(unsigned int);
