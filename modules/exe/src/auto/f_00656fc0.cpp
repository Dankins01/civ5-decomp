// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// FireWorks FFastAllocator::Alloc(const T&) (FFastAllocator.h) for the vector of f_006569a0.cpp:
// with no freed slot it appends a copy with push_back (0x006569a0, out of line); otherwise it
// takes the first freed slot off the free list and copies the element into it. Either way the
// slot is marked in use. Returns the slot's index.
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

// The 24-byte element of f_006569a0.cpp as a FFastList node: while free, its first word is the
// next free slot; the top bit of its second word is the valid flag.
// src: GUESS (confidence: low)
struct Elem_00656460
{
    // The original copies the fields one at a time.
    Elem_00656460(const Elem_00656460& kOther)
        : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08), m_i0c(kOther.m_i0c),
          m_i10(kOther.m_i10), m_i14(kOther.m_i14)
    {
    }

    // src: SDK
    unsigned int ALLOC_GetNext() const { return (unsigned int)m_i00; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted)
    {
        m_i04 = (int)(((unsigned int)m_i04 & 0x7fffffff) | (bDeleted ? 0u : 0x80000000u));
    }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones through a free list.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int Alloc(const T& x)
    {
        unsigned int uiPos;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            // No freed slot to reuse: append a copy at the end.
            uiPos = m_vec.size();
            unsigned int uiIndex = m_vec.push_back(x);
            m_vec[uiIndex].ALLOC_SetDeleted(false);
        }
        else
        {
            // Take the first freed slot off the free list and copy the element into it.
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

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// src: SDK [0x00656fc0]
template unsigned int FFastAllocator<Elem_00656460, false, 0x2f, 0x0>::Alloc(const Elem_00656460&);
