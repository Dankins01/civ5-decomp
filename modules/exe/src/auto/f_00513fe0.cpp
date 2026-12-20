// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// FireWorks FFastAllocator::Alloc(const T&) and the FFastVector::push_back it calls, for 24-byte
// elements (copied one by one, not as plain data) in pool 0x2b, tag 0x104. Alloc: with no free
// slot it appends a copy to the vector with push_back (which grows it with GrowSize at 0x00512f20
// when full), otherwise it takes the first free slot off the free chain and copies the new element
// over it; either way the element is marked in use, the count goes up and its index comes back.
#include <new>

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
    // At 0x00512f20; not matched yet.
    // src: SDK
    void GrowSize(unsigned int uiFit);

    // Defined below the class, where it stays out of line.
    // src: SDK
    unsigned int push_back(const T& element);
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
unsigned int FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>::push_back(const T& element)
{
    if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
        GrowSize(this->m_uiCurrMaxSize);
    new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
    return this->m_uiCurrSize++;
}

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

// The 24-byte element: the deleted flag in the low bit of its first word and the free chain's
// next index above it, then its data. Its copy goes member by member.
// src: GUESS (confidence: low)
struct Elem_00512f20
{
    // src: GUESS (confidence: low)
    Elem_00512f20(const Elem_00512f20& kOther)
        : m_bDeleted(kOther.m_bDeleted), m_uiNext(kOther.m_uiNext), m_iA(kOther.m_iA),
          m_fA(kOther.m_fA), m_fB(kOther.m_fB), m_iB(kOther.m_iB), m_iC(kOther.m_iC)
    {
    }

    // src: SDK
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bDeleted = bDeleted; }

    // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;    // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext : 31;
    // src: GUESS (confidence: low)
    int m_iA;                       // +0x04
    // src: GUESS (confidence: low)
    float m_fA;                     // +0x08
    // src: GUESS (confidence: low)
    float m_fB;                     // +0x0c
    // src: GUESS (confidence: low)
    int m_iB;                       // +0x10
    // src: GUESS (confidence: low)
    int m_iC;                       // +0x14
};

// src: SDK [0x00513580]
template unsigned int FFastVector<Elem_00512f20, false, 0x2b, 0x104>::push_back(const Elem_00512f20&);
// src: SDK [0x00513fe0]
template unsigned int FFastAllocator<Elem_00512f20, false, 0x2b, 0x104>::Alloc(const Elem_00512f20&);
