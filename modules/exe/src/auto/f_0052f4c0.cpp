// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::GrowSize for 44-byte copy-by-element elements in pool 0x2b, tag 267:
// doubles the capacity until the requested index fits (or takes it exactly on
// overflow), moves the elements into the new block and frees the old one.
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

// src: GUESS (confidence: low)
struct Elem_0051d250
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// The vector whose copy constructor is f_0051d250.cpp.
// src: GUESS (confidence: low)
template <> class FFastVector<Elem_0051d250, true, 0x2b, 267> : public BaseVector<Elem_0051d250, true>
{
public:
    FFastVector(const FFastVector& RHS); // src: SDK [0x0051d250]
    ~FFastVector() { FireFreeAligned(this->m_pData); } // src: SDK
};

// src: GUESS (confidence: low)
struct Rest_0052f4c0
{
    // src: GUESS (confidence: low)
    Rest_0052f4c0(const Rest_0052f4c0& o) : m_i0c(o.m_i0c), m_i10(o.m_i10) {}
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
};

// src: GUESS (confidence: low)
struct Elem_0052f4c0
{
    // src: GUESS (confidence: low)
    FFastVector<Elem_0051d250, true, 0x2b, 267> m_kItems;
    // src: GUESS (confidence: low)
    Rest_0052f4c0 m_kRest;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    bool m_b18;
    // src: GUESS (confidence: low)
    float m_f1c;
    // src: GUESS (confidence: low)
    float m_f20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
};

// src: SDK [0x0052f4c0]
template void FFastVector<Elem_0052f4c0, false, 0x2b, 267>::GrowSize(unsigned int);
