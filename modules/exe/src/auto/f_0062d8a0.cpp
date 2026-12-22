// c5d-cflags: -/GL
// FireWorks FFastVector::push_back for the vector in f_0062c200.cpp: grows when full (GrowSize,
// 0x0062c200), copies the element in and returns its index. The container pieces are the
// same as in f_0062c200.cpp.
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FTempHeap.h's own name, passed by the fallback allocation for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};

// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};

// Vector allocator that takes blocks from the temp heap while it has room and gives a block
// back to the temp heap if it came from there (FTempHeap.h's FTempHeapFastVectorAllocator;
// the name is the one f_0050cdf0 gave it).
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    // src: SDK
    static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                              unsigned int nAllocSubID)
    {
        void* pBlock = GetTempHeap()->Allocate(nBytes);
        if (!pBlock)
            pBlock = FireMallocAligned(nBytes, nAlign, g_szFile_00a1a2f8, 147, nAllocPool, nAllocSubID);
        return pBlock;
    }

    // src: SDK
    static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};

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
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Adds one element at the end, growing first if full, and returns its index.
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    void GrowSize(unsigned int uiFit);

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
    void Free(T* pElements, unsigned int /*uiCount*/)
    {
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};

template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
void FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>::GrowSize(unsigned int uiFit)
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
        memcpy(pBlock, this->m_pData, this->m_uiCurrSize * sizeof(T));
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
    }
    else
    {
        this->m_uiCurrMaxSize = uiOldMax;
    }
}

// src: GUESS (confidence: low)
struct Elem_0062c200
{
    // A member-by-member copy: the floats go through the x87 stack.
    Elem_0062c200(const Elem_0062c200& kOther)
        : m_f00(kOther.m_f00), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_f0c(kOther.m_f0c),
          m_f10(kOther.m_f10)
    {
    }

    // src: GUESS (confidence: low)
    float m_f00;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
};

// src: SDK [0x0062d8a0]
template unsigned int FFastVector<Elem_0062c200, true, 0x32, 0, TempHeapAllocator_0050cdf0>::push_back(
    const Elem_0062c200&);
