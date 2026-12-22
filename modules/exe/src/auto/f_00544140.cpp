// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Resizes the owner's two FireWorks lists (FFastVector::resize: GrowSize, 0x00542b90 /
// 0x00542c90, only when it must grow; no constructors run). The second argument sizes the first
// list. The container pieces are the same as in f_00542b90.cpp and f_00542c90.cpp.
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
    // Resizes to at least uiNewSize elements (no constructors or destructors run).
    // src: SDK
    void resize(unsigned int uiNewSize)
    {
        if (this->m_uiCurrMaxSize < uiNewSize)
        {
            GrowSize(uiNewSize);
        }
        this->m_uiCurrSize = uiNewSize < this->m_uiCurrMaxSize ? uiNewSize : this->m_uiCurrMaxSize;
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
        if (bPODType)
            memcpy(pBlock, this->m_pData, this->m_uiCurrSize * sizeof(T));
        else
        {
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                new ((void*)&pBlock[i]) T(this->m_pData[i]);
        }
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
    }
    else
    {
        this->m_uiCurrMaxSize = uiOldMax;
    }
}

// src: GUESS (confidence: low)
struct Elem_00542b90
{
    // src: GUESS (confidence: low)
    int m_a[4];
};

// src: GUESS (confidence: low)
struct Elem_00542c90
{
    // src: GUESS (confidence: low)
    Elem_00542c90(const Elem_00542c90& o) : m_fX(o.m_fX), m_fY(o.m_fY) {}

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};

// The owner of two lists resized together.
// src: GUESS (confidence: low)
class Owner_00544140
{
public:
    // src: GUESS (confidence: low) [0x00544140]
    void Resize(unsigned int uiCountB, unsigned int uiCountA);

    // src: GUESS (confidence: low)
    FFastVector<Elem_00542b90, false, 0x2c, 0x2, TempHeapAllocator_0050cdf0> m_kListA;
    // src: GUESS (confidence: low)
    FFastVector<Elem_00542c90, false, 0x2c, 0x2, TempHeapAllocator_0050cdf0> m_kListB;
};

void Owner_00544140::Resize(unsigned int uiCountB, unsigned int uiCountA)
{
    m_kListA.resize(uiCountA);
    m_kListB.resize(uiCountB);
}
