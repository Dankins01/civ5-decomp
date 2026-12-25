// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// FireWorks FFastAllocator::Alloc(const T&) (FFastAllocator.h) for the list nodes of f_004c90b0.cpp: with no freed slot it appends a
// copy with push_back (0x004c6180, out of line); otherwise it takes the first freed slot off the free list and copies the
// node into it. Either way the slot is marked in use. Returns the slot's index.
#include <new>

// FFastVector.h: the members and the out-of-line push_back.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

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
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    unsigned int size() const { return this->m_uiCurrSize; }
    // src: SDK
    T& operator[](unsigned int i) { return this->m_pData[i]; }
    // src: SDK
    unsigned int push_back(const T& element);
};

// src: GUESS (confidence: low)
struct Item_004c90b0
{
    // src: GUESS (confidence: low)
    Item_004c90b0(const Item_004c90b0& kOther) : m_iFirst(kOther.m_iFirst), m_iSecond(0), m_iThird(0)
    {
        m_iThird = kOther.m_iThird;
        m_iSecond = kOther.m_iSecond;
    }
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;   // src: GUESS (confidence: low)
};

// A list node: while free, its first word is the next free slot; the top bit of its second word is the valid flag.
// src: GUESS (confidence: low)
struct Node_004c90b0
{
    // src: SDK
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_uiPrevious = (m_uiPrevious & 0x7fffffff) | (bDeleted ? 0u : 0x80000000u); }

    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;
    // src: GUESS (confidence: low)
    Item_004c90b0 m_kItem;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones through a free list.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    __forceinline unsigned int Alloc(const T& kElement)
    {
        unsigned int uiSlot;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            // Nothing to reuse, so the vector gets one more.
            uiSlot = m_vec.size();
            m_vec[m_vec.push_back(kElement)].ALLOC_SetDeleted(false);
        }
        else
        {
            // The first free slot leaves the chain and is built anew from the element.
            uiSlot = m_uiFirstEmpty;
            T& kSlot = m_vec[uiSlot];
            m_uiFirstEmpty = kSlot.ALLOC_GetNext();
            kSlot.~T();
            new (&kSlot) T(kElement);
            kSlot.ALLOC_SetDeleted(false);
        }
        ++m_uiSize;
        return uiSlot;
    }

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// The vector's push_back, as f_004c6180.cpp declares it.
// src: GUESS (confidence: low)
struct Item_004c6180;
// src: GUESS (confidence: low)
class Items_004c6180
{
public:
    // src: GUESS (confidence: low) [0x004c6180]
    int Add(const Item_004c6180& kElem);
};

// src: SDK
template <> inline unsigned int FFastVector<Node_004c90b0, false, 0x2a, 0x0>::push_back(const Node_004c90b0& element)
{
    return reinterpret_cast<Items_004c6180*>(this)->Add(reinterpret_cast<const Item_004c6180&>(element));
}

// src: GUESS (confidence: low)
class Pool_004c90b0
{
public:
    // src: GUESS (confidence: low) [0x004c7010]
    unsigned int Alloc(const Node_004c90b0& kNode);

private:
    FFastAllocator<Node_004c90b0, false, 0x2a, 0x0> m_kNodes;  // src: GUESS (confidence: low)
};

unsigned int Pool_004c90b0::Alloc(const Node_004c90b0& kNode)
{
    return m_kNodes.Alloc(kNode);
}
