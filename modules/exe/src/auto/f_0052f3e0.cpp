// c5d-cflags: -/GL -/EHsc
// FireWorks FFastVector::SetSize for the 0x2c-byte records of f_0052e680.cpp (pool 0x2b, tag
// 0x10b): copy-constructs the records that fit into a new block of the given capacity (keeping
// the old block if the allocation fails), then destroys and frees the old ones.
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
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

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
    // Defined in f_0051d250.cpp.
    // src: SDK
    FFastVector(const FFastVector& RHS);

    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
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
        this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// src: GUESS (confidence: low)
struct Elem_0051d250
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// The record of f_0052e680.cpp.
// src: GUESS (confidence: low)
struct Record_0052e680
{
    // src: GUESS (confidence: low) [0x0052e680]
    Record_0052e680(const Record_0052e680& kOther);

    // src: GUESS (confidence: low)
    FFastVector<Elem_0051d250, true, 0x2b, 0x10b> m_kItems;  // +0x00
    // src: GUESS (confidence: low)
    int m_iA;                   // +0x0c
    // src: GUESS (confidence: low)
    int m_iB;                   // +0x10
    // src: GUESS (confidence: low)
    int m_iC;                   // +0x14
    // src: GUESS (confidence: low)
    bool m_bD;                  // +0x18
    // src: GUESS (confidence: low)
    float m_fE;                 // +0x1c
    // src: GUESS (confidence: low)
    float m_fF;                 // +0x20
    // src: GUESS (confidence: low)
    int m_iG;                   // +0x24
    // src: GUESS (confidence: low)
    int m_iH;                   // +0x28
};

// src: SDK [0x0052f3e0]
template void FFastVector<Record_0052e680, false, 0x2b, 0x10b>::SetSize(unsigned int);
