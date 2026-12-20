// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::GrowSize for 8-byte elements in pool 0x2b, tag 0x104,
// with the temp-heap allocator: doubles the capacity until the index fits (or takes it exactly on
// overflow), moves the elements into the new block and frees the old block back to wherever it
// came from. The
// allocation itself is FFastVector::Alloc, out of line in f_004da2c0.cpp (for Elem_004da2c0; the linker folded the two).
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
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // Defined in f_004da2c0.cpp (for Elem_004da2c0; the linker folded the two).
    // src: SDK
    T* Alloc(unsigned int uiCount);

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
struct Elem_004db5a0
{
    // src: GUESS (confidence: low)
    Elem_004db5a0(const Elem_004db5a0& o) : m_fX(o.m_fX), m_fY(o.m_fY) {}

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};

// src: SDK [0x004db5a0]
template void FFastVector<Elem_004db5a0, false, 0x2b, 0x104, TempHeapAllocator_0050cdf0>::GrowSize(unsigned int);
