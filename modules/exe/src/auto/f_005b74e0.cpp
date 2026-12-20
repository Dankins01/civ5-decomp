// c5d-cflags: -/GL -/EHsc
// FireWorks FFastVector::SetSize for f_005b76c0.cpp's vector (16-byte elements, each a temp-heap
// vector of f_005b4840.cpp's plain data plus one more value; pool 0x33, tag 0): copies the elements
// into a block of exactly the given size (none for 0), frees the old elements' blocks with
// f_005b6160.cpp and frees the old block back to wherever it came from. The allocation is
// FFastVector::Alloc, out of line at f_005b4270.cpp's address (the same code for both 16-byte
// types).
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
    // src: GUESS (confidence: medium) [0x00476b80]
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddr);
};

// Vector allocator that gives a block back to the temp heap if it came from there (FTempHeap.h's
// FTempHeapFastVectorAllocator; the name is the one f_0050cdf0 gave it).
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
    void SetSize(unsigned int uiFit);

    // Out of line (see above).
    // src: SDK
    T* Alloc(unsigned int uiCount);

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

// src: SDK [0x005b74e0]
template void FFastVector<Elem_005b76c0, false, 0x33, 0, TempHeapAllocator_0050cdf0>::SetSize(unsigned int);
