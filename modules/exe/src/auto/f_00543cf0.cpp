// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::push_back for the vector in f_00543050.cpp: grows when full (GrowSize,
// 0x00543050), copies the element in and returns its index. The container pieces are the
// same as in f_00543050.cpp.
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

    // src: SDK
    void GrowSize(unsigned int uiFit);
    // Defined in f_00541f50.cpp.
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
struct Elem_00541f50
{
    // A member-by-member copy: the floats go through the x87 stack.
    Elem_00541f50(const Elem_00541f50& kOther)
        : m_i00(kOther.m_i00), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_f0c(kOther.m_f0c),
          m_f10(kOther.m_f10), m_i14(kOther.m_i14)
    {
    }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: SDK [0x00543cf0]
template unsigned int
FFastVector<Elem_00541f50, true, 0x2c, 0x3, TempHeapAllocator_0050cdf0>::push_back(
    const Elem_00541f50&);
