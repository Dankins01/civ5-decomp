// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// FireWorks FFastAllocator::Alloc(const T&) (FFastAllocator.h) for the list nodes of f_005d10c0.cpp: with no freed slot it appends a
// copy with push_back (0x005cda00, out of line); otherwise it takes the first freed slot off the free list and copies the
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

// The value the list holds; its first word isn't copied.
// src: GUESS (confidence: low)
struct Value_005d10c0
{
    // src: GUESS (confidence: low)
    Value_005d10c0(const Value_005d10c0& kOther) : m_i4(0), m_i8(0)
    {
        m_i8 = kOther.m_i8;
        m_i4 = kOther.m_i4;
    }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};

// A list node: while free, its first word is the next free slot; the top bit of its second word is the valid flag.
// src: GUESS (confidence: low)
struct Node_005d10c0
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
    Value_005d10c0 m_kItem;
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
    unsigned int Alloc(const T& kElement)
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

// The vector's push_back, as f_005cda00.cpp declares it.
// src: GUESS (confidence: low)
struct Elem_005cda00;
// src: GUESS (confidence: low)
class Vector_005cda00
{
public:
    // src: GUESS (confidence: low) [0x005cda00]
    unsigned int push_back(const Elem_005cda00& kElem);
};

// src: SDK
template <> inline unsigned int FFastVector<Node_005d10c0, false, 0x15, 0x0>::push_back(const Node_005d10c0& element)
{
    return reinterpret_cast<Vector_005cda00*>(this)->push_back(reinterpret_cast<const Elem_005cda00&>(element));
}

// src: SDK [0x00708b80]
template unsigned int FFastAllocator<Node_005d10c0, false, 0x15, 0x0>::Alloc(const Node_005d10c0&);
