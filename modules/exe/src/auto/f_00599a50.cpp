// c5d-cflags: -/GL -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) for 140-byte copy-by-element records in pool 0, tag 0x31:
// takes the first free slot off the free chain, or appends a copy when there is none.
#include <new>

// The temp-heap allocator policy of f_00562e80.cpp; only its name is needed here.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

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
    // Defined in f_00562e80.cpp.
    // src: SDK
    void GrowSize(unsigned int uiFit);

    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Hands out a slot for a copy of the element: a free one if there is one, else a new one.
    // src: SDK
    unsigned int Alloc(const T& x)
    {
        unsigned int uiPos;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            uiPos = m_vec.size();
            unsigned int uiIndex = m_vec.push_back(x);
            m_vec[uiIndex].ALLOC_SetDeleted(false);
        }
        else
        {
            uiPos = m_uiFirstEmpty;
            T* pTemp = &m_vec[uiPos];
            m_uiFirstEmpty = pTemp->ALLOC_GetNext();
            pTemp->~T();
            new ((void*)pTemp) T(x);
            pTemp->ALLOC_SetDeleted(false);
        }
        m_uiSize++;
        return uiPos;
    }

protected:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// Part of the record of f_00596bc0.cpp: a vector whose first elements live in the vector itself.
// src: GUESS (confidence: low)
template <int N> struct SmallVector_00599a50
{
    // src: GUESS (confidence: low)
    ~SmallVector_00599a50()
    {
        if (m_pData != m_acInline)
            FireFreeAligned(m_pData);
    }

    // src: GUESS (confidence: low)
    char* m_pData;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    char m_acInline[N];
};

// src: GUESS (confidence: low)
struct Record_00596bc0
{
    // src: GUESS (confidence: low) [0x00596bc0]
    Record_00596bc0(const Record_00596bc0& kOther);

    // src: GUESS (confidence: low)
    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    SmallVector_00599a50<0x14> m_k20;
    // src: GUESS (confidence: low)
    SmallVector_00599a50<0x38> m_k40;
};

// src: GUESS (confidence: low)
struct Node_005972c0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiBits : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;
};

// src: GUESS (confidence: low)
struct Elem_005972c0 : public Node_005972c0
{
    // src: GUESS (confidence: low)
    Elem_005972c0(const Elem_005972c0& kOther) : Node_005972c0(kOther), m_kRecord(kOther.m_kRecord) {}
    unsigned int ALLOC_GetNext() const { return m_uiNext; } // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bUsed = !bDeleted; } // src: SDK

    // src: GUESS (confidence: low)
    Record_00596bc0 m_kRecord;
};

// src: SDK [0x00599a50]
template unsigned int FFastAllocator<Elem_005972c0, false, 0, 0x31, BaseVector<Elem_005972c0, false>::FDefaultFastVectorAllocator>::Alloc(const Elem_005972c0&);
