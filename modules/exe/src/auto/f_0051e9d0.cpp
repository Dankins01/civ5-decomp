// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::push_back_copy for the vector in f_0051dd40.cpp: adds a count of
// copies of one element at the end, growing first (GrowSize, 0x0051dd40) if needed. The
// container pieces are the same as in f_0051dd40.cpp.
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
    // Adds uiNum copies of the element at the end, growing first if needed.
    // src: SDK
    void push_back_copy(const T& element, unsigned int uiNum)
    {
        uiNum += this->m_uiCurrSize;
        if (uiNum > this->m_uiCurrMaxSize)
            GrowSize(uiNum);
        for (unsigned int i = this->m_uiCurrSize; i < uiNum; ++i)
        {
            new ((void*)&this->m_pData[i]) T(element);
        }
        this->m_uiCurrSize = uiNum;
    }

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

// The 20-byte element; the compiler copies it field by field.
// src: GUESS (confidence: low)
struct Elem_0051dd40
{
    // The element's own copy, member by member.
    // src: GUESS (confidence: low)
    Elem_0051dd40(const Elem_0051dd40& kOther)
        : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08), m_i0c(kOther.m_i0c), m_i10(kOther.m_i10)
    {
    }

    // src: GUESS (confidence: low)
    int m_i00;                // +0x00
    // src: GUESS (confidence: low)
    int m_i04;                // +0x04
    // src: GUESS (confidence: low)
    int m_i08;                // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;                // +0x0c
    // src: GUESS (confidence: low)
    int m_i10;                // +0x10
};

// src: SDK [0x0051e9d0]
template void FFastVector<Elem_0051dd40, false, 0x2f, 0x0>::push_back_copy(
    const Elem_0051dd40&, unsigned int);
