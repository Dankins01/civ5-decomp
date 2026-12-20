// c5d-cflags: -/GL -/EHsc
// FireWorks FFastVector::SetSize for f_00631690.cpp's vector (16-byte elements, each a vector of
// f_0062c2e0.cpp's plain data plus a flag; pool 0x32, tag 0): copies the elements into a block of
// exactly the given size (none for 0), destroys the old ones and frees the old block.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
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
    // Out of line (f_0062c2e0.cpp for the inner vectors).
    // src: SDK
    FFastVector(const FFastVector& kOther);

    // src: SDK
    ~FFastVector()
    {
        Free(this->m_pData, this->m_uiCurrSize);
    }

    // src: SDK
    void SetSize(unsigned int uiFit)
    {
        unsigned int uiOld = this->m_uiCurrSize;
        this->m_uiCurrSize = this->m_uiCurrSize < uiFit ? this->m_uiCurrSize : uiFit;
        T* pNew = 0;
        if (uiFit > 0)
        {
            pNew = Alloc(uiFit);
            if (pNew)
            {
                for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                    new ((void*)&pNew[i]) T(this->m_pData[i]);
                this->m_uiCurrMaxSize = uiFit;
            }
            else
            {
                this->m_uiCurrSize = uiOld;
                return;
            }
        }
        else
        {
            this->m_uiCurrMaxSize = 0;
        }
        Free(this->m_pData, uiOld);
        this->m_pData = pNew;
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

// The inner vectors' element, as f_0062c2e0.cpp has it.
// src: GUESS (confidence: low)
struct Elem_0062c2e0
{
    // src: GUESS (confidence: low)
    int m_ai[3];
};

// src: GUESS (confidence: low)
struct Elem_00631690
{
    // src: GUESS (confidence: low)
    FFastVector<Elem_0062c2e0, true, 0x32, 0x0> m_kValues;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

// src: SDK [0x006322b0]
template void FFastVector<Elem_00631690, false, 0x32, 0x0>::SetSize(unsigned int);
