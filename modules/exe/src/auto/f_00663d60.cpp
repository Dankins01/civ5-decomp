// c5d-cflags: -/GL -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) for the 0x80-byte elements of f_00663290.cpp (pool
// 0x40, tag 0): with no free slot it appends a copy to the vector (growing it with
// f_00663290.cpp), otherwise it takes the first free slot off the free chain, destroys what was
// there (freeing its two vectors) and copies the new element in. Either way the element is marked
// in use, the count goes up and its index comes back.
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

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
    // Defined in the copy constructors' own files.
    // src: SDK
    FFastVector(const FFastVector& RHS);
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // Defined in f_00663290.cpp.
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

    // src: SDK
    void Free(T* pElements, unsigned int /*uiCount*/)
    {
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Hands out a slot for a copy of the node: a free one if there is one, else a new one.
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

// src: GUESS (confidence: low)
struct Elem_00662e10;
// src: GUESS (confidence: low)
struct Elem_00662f30;

// src: GUESS (confidence: low)
struct Block64_00663080
{
    // src: GUESS (confidence: low)
    float m_af[16];
};

// The 0x80-byte element of f_00663290.cpp: the allocator's in-use flag and free-chain index
// first, then the data. Its copy constructor is f_00663080.cpp.
// src: GUESS (confidence: low)
struct Elem_00663290
{
    // src: GUESS (confidence: low) [0x00663080]
    Elem_00663290(const Elem_00663290& kOther);

    // src: SDK
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bDeleted = bDeleted; }

    // src: SDK
    bool m_bDeleted;            // +0x00
    // src: SDK
    unsigned int m_uiNext;      // +0x04
    // src: GUESS (confidence: low)
    int m_aiValues[4];          // +0x08
    // src: GUESS (confidence: low)
    float m_afValues[4];        // +0x18
    // src: GUESS (confidence: low)
    Block64_00663080 m_kBlock;  // +0x28
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662e10, true, 0x40, 0> m_kFirst;     // +0x68
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662f30, true, 0x40, 0> m_kSecond;    // +0x74
};

// src: SDK [0x00663d60]
template unsigned int FFastAllocator<Elem_00663290, true, 0x40, 0>::Alloc(const Elem_00663290&);
