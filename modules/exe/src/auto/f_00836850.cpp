// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::SetSize for 16-byte elements in pool 0x1d, tag 0x0, with the
// temp-heap allocator: moves the elements into a block of exactly the given size (none for 0)
// and frees the old block back to wherever it came from. The
// allocation itself is FFastVector::Alloc, out of line in f_008366d0.cpp (for Elem_008366d0; the linker folded the two).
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
    void SetSize(unsigned int uiFit);
    // Defined in f_008366d0.cpp (for Elem_008366d0; the linker folded the two).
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
    unsigned int uiOld = this->m_uiCurrSize;
    this->m_uiCurrSize = this->m_uiCurrSize < uiFit ? this->m_uiCurrSize : uiFit;
    T* pNew = 0;
    if (uiFit > 0)
    {
        pNew = Alloc(uiFit);
        if (pNew)
        {
            if (bPODType)
                memcpy((void*)pNew, (void*)this->m_pData, sizeof(T) * this->m_uiCurrSize);
            else
            {
                for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                    new ((void*)&pNew[i]) T(this->m_pData[i]);
            }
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

// src: GUESS (confidence: low)
struct Elem_00836850
{
    // src: GUESS (confidence: low)
    Elem_00836850(const Elem_00836850& o) : m_fX(o.m_fX), m_fY(o.m_fY), m_fZ(o.m_fZ), m_fW(o.m_fW) {}

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    float m_fW;
};

// src: SDK [0x00836850]
template void FFastVector<Elem_00836850, false, 0x1d, 0x0, TempHeapAllocator_0050cdf0>::SetSize(unsigned int);
