// c5d-cflags: -/GL -/EHsc
// FireWorks FFastVector::GrowSize for a temp-heap vector of 16-byte elements, each a temp-heap
// vector of f_005b4840.cpp's plain data plus one more value (pool 0x33, tag 0): doubles the
// capacity until the requested index fits (or takes it exactly on overflow), copies the elements
// into a block from the temp heap (the aligned allocator when it has no room), frees the old
// elements' blocks with f_005b6160.cpp and frees the old block back to wherever it came from.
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
    // src: GUESS (confidence: medium) [0x00476b80]
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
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

// f_005b6160.cpp's names for the elements and their destroy (BaseVector::Destroy in the SDK).
// src: GUESS (confidence: low)
struct Record_005b6160;

// src: GUESS (confidence: low)
struct RecordVector_005b6160
{
    // src: GUESS (confidence: low) [0x005b6160]
    void DestroyRange(Record_005b6160* pRecords, unsigned int uiCount);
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
    // Out of line (f_005b4840.cpp for the inner vectors).
    // src: SDK
    FFastVector(const FFastVector& kOther);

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
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            reinterpret_cast<RecordVector_005b6160*>(this)->DestroyRange(
                reinterpret_cast<Record_005b6160*>(pElements), uiCount);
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

// The inner vectors' element (f_005b4840.cpp); only its name is needed here.
// src: GUESS (confidence: low)
struct Elem_005b4270;

// src: GUESS (confidence: low)
struct Elem_005b76c0
{
    // src: GUESS (confidence: low)
    FFastVector<Elem_005b4270, true, 0x33, 0, TempHeapAllocator_0050cdf0> m_kValues;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: SDK [0x005b76c0]
template void FFastVector<Elem_005b76c0, false, 0x33, 0, TempHeapAllocator_0050cdf0>::GrowSize(unsigned int);
