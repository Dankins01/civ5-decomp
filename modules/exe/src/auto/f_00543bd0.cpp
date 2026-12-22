// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Hands out an entry of a pool: the first free one if any (taken off the free list), else a
// new all-zero entry at the end (FFastVector::push_back: GrowSize, 0x00542140). Returns its
// index. The container pieces are the same as in f_00542140.cpp.
#include <string.h>
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: SDK
class TempHeap;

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

    // Out of line (f_00542140.cpp).
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // Defined in f_00541d10.cpp.
    // src: SDK
    T* Alloc(unsigned int uiCount);

    // src: SDK
    void Free(T* pElements, unsigned int /*uiCount*/)
    {
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};


// src: GUESS (confidence: low)
struct Elem_00541d10
{
    // While the entry is free: the index of the next free entry.
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
};

// A pool of entries that keeps freed ones on a list and hands them out again first.
// src: GUESS (confidence: low)
class EntryPool_00543bd0
{
public:
    // src: GUESS (confidence: low) [0x00543bd0]
    unsigned int Alloc();

    // src: GUESS (confidence: low)
    FFastVector<Elem_00541d10, true, 0x2c, 0x3, TempHeapAllocator_0050cdf0> m_kEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;
    // src: GUESS (confidence: low)
    unsigned int m_uiFreeCount;
};

unsigned int EntryPool_00543bd0::Alloc()
{
    if (m_uiFreeCount > 0)
    {
        unsigned int uiIndex = m_uiFirstFree;
        m_uiFirstFree = m_kEntries.m_pData[uiIndex].m_uiNext;
        --m_uiFreeCount;
        return uiIndex;
    }
    unsigned int uiIndex = m_kEntries.m_uiCurrSize;
    m_kEntries.push_back(Elem_00541d10());
    return uiIndex;
}
