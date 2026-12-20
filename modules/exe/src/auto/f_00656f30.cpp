// c5d-cflags: -/GL -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) for the 144-byte plain-data elements of f_006563c0.cpp
// (pool 0x36, tag 0x0): with no free slot it appends a copy to the vector (growing it with
// f_006563c0.cpp), otherwise it takes the first free slot off the free chain and copies the new
// element over it. Either way the element is marked in use, the count goes up and its index comes
// back.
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
    // Defined in f_006563c0.cpp.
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

// The 144-byte element of f_006563c0.cpp: the free chain's next index and the deleted flag are
// kept at +0x0 and +0xc; the rest is data.
// The record of f_00655e40.cpp; only its copy is needed here.
// src: GUESS (confidence: low)
struct UnitRecord_00655e40
{
public:
    // src: GUESS (confidence: low) [0x00655e40]
    UnitRecord_00655e40& operator=(const UnitRecord_00655e40& kOther);
};

// src: GUESS (confidence: low)
struct Elem_006563c0 : public UnitRecord_00655e40
{
    // The element is copied through the record's operator=.
    // src: GUESS (confidence: low)
    Elem_006563c0(const Elem_006563c0& kOther) { UnitRecord_00655e40::operator=(kOther); }

    // src: SDK
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bDeleted = bDeleted; }

    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x00
    // src: GUESS (confidence: low)
    unsigned char m_pad04[0x8];
    // src: GUESS (confidence: low)
    unsigned int m_uiBitsLo : 10;   // +0x0c
    // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uiBitsHi : 21;
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x80];
};

// src: SDK [0x00656f30]
template unsigned int FFastAllocator<Elem_006563c0, true, 0x36, 0x0>::Alloc(const Elem_006563c0&);
