// c5d-cflags: -/GL
// FireWorks FFastAllocator::Alloc(const T&) (FFastAllocator.h) for the vector of f_005f9fd0.cpp:
// with no freed slot it appends a copy with push_back (0x005fa0c0, out of line); otherwise it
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

// The 36-byte element of f_005fa0c0.cpp; while free, +0x4 holds the next free slot. Its first
// byte is the deleted flag.
// src: GUESS (confidence: low)
struct Elem_005f9fd0
{
    // A member-by-member copy: the floats go through the x87 stack.
    Elem_005f9fd0(const Elem_005f9fd0& kOther)
        : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_f08(kOther.m_f08), m_f0c(kOther.m_f0c),
          m_i10(kOther.m_i10), m_i14(kOther.m_i14), m_f18(kOther.m_f18), m_f1c(kOther.m_f1c),
          m_s20(kOther.m_s20)
    {
    }

    // src: SDK
    unsigned int ALLOC_GetNext() const { return (unsigned int)m_i04; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bDeleted = bDeleted; }

    union
    {
        // src: GUESS (confidence: low)
        int m_i00;
        // src: GUESS (confidence: low)
        bool m_bDeleted;
    };
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    float m_f18;
    // src: GUESS (confidence: low)
    float m_f1c;
    // src: GUESS (confidence: low)
    short m_s20;
    // src: GUESS (confidence: low)
    char m_pad22[2];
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

// src: SDK [0x005fa130]
template unsigned int FFastAllocator<Elem_005f9fd0, true, 0x2f, 0>::Alloc(const Elem_005f9fd0&);
