// c5d-cflags: -/GL
// FireWorks FFastVector::SetSize for 16384-byte plain-data elements in pool 0x32, tag 0x0, with
// the temp-heap allocator: moves the elements that fit into a new block of the given capacity
// (keeping the old block if the allocation fails), then frees the old block.
#include <string.h>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct FTempHeap;

// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();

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

// Vector allocator that gives a block back to the temp heap if it came from there, otherwise
// to the aligned hook.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    static void FreeAligned(void* pBlock)
    {
        FTempHeap* pHeap = GetTempHeap();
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
    // src: SDK
    void SetSize(unsigned int uiFit);
    // Defined in f_0062b870.cpp.
    // src: SDK
    T* Alloc(unsigned int uiCount);

    // src: SDK
    void Free(T* pElements, unsigned int /*uiCount*/)
    {
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};

template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
void FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>::SetSize(unsigned int uiFit)
{
    unsigned int uiOldSize = this->m_uiCurrSize;
    this->m_uiCurrSize = uiOldSize < uiFit ? uiOldSize : uiFit;

    T* pNew = 0;
    if (uiFit > 0)
    {
        pNew = Alloc(uiFit);
        if (pNew)
        {
            memcpy(pNew, this->m_pData, this->m_uiCurrSize * sizeof(T));
            this->m_uiCurrMaxSize = uiFit;
        }
        else
        {
            // The allocation failed: keep the old block and size.
            this->m_uiCurrSize = uiOldSize;
            return;
        }
    }
    else
    {
        this->m_uiCurrMaxSize = 0;
    }
    Free(this->m_pData, uiOldSize);
    this->m_pData = pNew;
}

// src: GUESS (confidence: low)
struct Elem_0062b870
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[16384];
};

// src: SDK [0x0062bd50]
template void FFastVector<Elem_0062b870, true, 0x32, 0x0, TempHeapAllocator_0050cdf0>::SetSize(unsigned int);
