// c5d-cflags: -/GL -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) for the 312-byte plain-data elements of f_00562e80.cpp
// (pool 0x2b, tag 0x106, temp-heap allocator): with no free slot it appends a copy to the vector
// (growing it with f_00562e80.cpp), otherwise it takes the first free slot off the free chain and
// copies the new element over it. Either way the element is marked in use, the count goes up and
// its index comes back.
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

// One 20-byte entry of the element's table; its copy is written out by hand (at 0x00562d00).
// src: GUESS (confidence: low)
struct Entry_00562d00
{
    // src: GUESS (confidence: low) [0x00562d00]
    Entry_00562d00(const Entry_00562d00& kOther);

    // src: GUESS (confidence: low)
    int m_ai[5];
};

// The 312-byte element of f_00562e80.cpp: a value, the free chain's next index, a word whose top
// bit is the deleted flag, then a table of 15 entries. Its copy is the compiler's member-wise one.
// src: GUESS (confidence: low)
struct Elem_00508480
{
    // src: SDK
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bDeleted = bDeleted; }

    // src: GUESS (confidence: low)
    int m_iValue;                   // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiBits : 31;     // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;
    // src: GUESS (confidence: low)
    Entry_00562d00 m_aEntries[15];  // +0x0c
};

// src: SDK [0x00562fc0]
template unsigned int FFastAllocator<Elem_00508480, true, 0x2b, 0x106, TempHeapAllocator_0050cdf0>::Alloc(const Elem_00508480&);
