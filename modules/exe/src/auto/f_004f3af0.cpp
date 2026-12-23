// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::GrowSize for 40-byte copy-by-element elements in pool 0x2a, tag 0:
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
struct Part0_004f3af0
{
    // src: GUESS (confidence: low)
    Part0_004f3af0(const Part0_004f3af0& o) : m_f0(o.m_f0), m_f1(o.m_f1), m_f2(o.m_f2) {}

    // src: GUESS (confidence: low)
    float m_f0;
    // src: GUESS (confidence: low)
    float m_f1;
    // src: GUESS (confidence: low)
    float m_f2;
};

// src: GUESS (confidence: low)
struct Part1_004f3af0
{
    // src: GUESS (confidence: low)
    Part1_004f3af0(const Part1_004f3af0& o) : m_f3(o.m_f3), m_f4(o.m_f4), m_f5(o.m_f5) {}

    // src: GUESS (confidence: low)
    float m_f3;
    // src: GUESS (confidence: low)
    float m_f4;
    // src: GUESS (confidence: low)
    float m_f5;
};

// src: GUESS (confidence: low)
struct Part2_004f3af0
{
    // src: GUESS (confidence: low)
    Part2_004f3af0(const Part2_004f3af0& o) : m_i6(o.m_i6), m_i7(o.m_i7) {}

    // src: GUESS (confidence: low)
    int m_i6;
    // src: GUESS (confidence: low)
    int m_i7;
};

// src: GUESS (confidence: low)
struct Part3_004f3af0
{
    // src: GUESS (confidence: low)
    Part3_004f3af0(const Part3_004f3af0& o) : m_f8(o.m_f8), m_f9(o.m_f9) {}

    // src: GUESS (confidence: low)
    float m_f8;
    // src: GUESS (confidence: low)
    float m_f9;
};

// src: GUESS (confidence: low)
struct Elem_004f3af0
{
    // src: GUESS (confidence: low)
    Part0_004f3af0 m_k0;
    // src: GUESS (confidence: low)
    Part1_004f3af0 m_k1;
    // src: GUESS (confidence: low)
    Part2_004f3af0 m_k2;
    // src: GUESS (confidence: low)
    Part3_004f3af0 m_k3;
};

// src: SDK [0x004f3af0]
template void FFastVector<Elem_004f3af0, false, 0x2a, 0>::GrowSize(unsigned int);
