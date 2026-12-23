// c5d-cflags: -/GL -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) for 836-byte copy-by-element records in pool 0x35, tag 0:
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

// The trail of f_00617840.cpp; only its copy and destructor are needed here.
// src: GUESS (confidence: low)
class Trail_00617840
{
public:
    // src: GUESS (confidence: medium) [0x00617840]
    Trail_00617840(const Trail_00617840& kOther);
    // src: GUESS (confidence: medium) [0x00617ac0]
    ~Trail_00617840();

    // src: GUESS (confidence: low)
    char m_ac[0x33c];
};

// src: GUESS (confidence: low)
struct Node_00619420
{
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    unsigned int m_uiBits : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;
};

// src: GUESS (confidence: low)
struct Elem_00619420 : public Node_00619420
{
    Elem_00619420(const Elem_00619420& kOther) : Node_00619420(kOther), m_kData(kOther.m_kData) {}
    unsigned int ALLOC_GetNext() const { return m_i0; } // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bUsed = !bDeleted; } // src: SDK

    // src: GUESS (confidence: low)
    Trail_00617840 m_kData;
};

// src: SDK [0x0061b7c0]
template unsigned int FFastAllocator<Elem_00619420, false, 0x35, 0, BaseVector<Elem_00619420, false>::FDefaultFastVectorAllocator>::Alloc(const Elem_00619420&);
