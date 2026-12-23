// c5d-cflags: -/EHsc -/GL
// FireWorks FFastVector::GrowSize for 13524-byte copy-by-element elements in pool 0x35, tag 0: doubles the
// capacity until the requested index fits (or takes it exactly on overflow), copies the elements into
// the new block and destroys and frees the old ones.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

struct Record_0061b880;
// The vector's own Destroy, under the names f_00597270.cpp gives it.
// src: GUESS (confidence: low)
struct RecordVector_0061b880
{
    // src: GUESS (confidence: low) [0x0061b880]
    void DestroyRange(Record_0061b880* pRecords, unsigned int uiCount);
};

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
            ((RecordVector_0061b880*)this)->DestroyRange((Record_0061b880*)pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// The record of f_0061d190.cpp; only its copy constructor is needed here.
// src: GUESS (confidence: low)
struct Record_0061d190
{
    // src: GUESS (confidence: low) [0x0061d190]
    Record_0061d190(const Record_0061d190& kOther);

    char m_ac[0x34cc];
};

// src: GUESS (confidence: low)
struct Node_0061d430
{
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
};

// src: GUESS (confidence: low)
struct Elem_0061d430 : public Node_0061d430
{
    Elem_0061d430(const Elem_0061d430& kOther) : Node_0061d430(kOther), m_kRecord(kOther.m_kRecord) {}

    // src: GUESS (confidence: medium)
    Record_0061d190 m_kRecord;
};

// src: SDK [0x0061d430]
template void FFastVector<Elem_0061d430, false, 0x35, 0>::GrowSize(unsigned int);
