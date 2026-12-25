// FireWorks FFastAllocator::Alloc(const T&) (FFastAllocator.h) for the vector of f_00601780.cpp:
// with no freed slot it appends a copy with push_back (0x00601780, out of line); otherwise it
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

// The 32-byte element; while free, +0x4 holds the next free slot. Its first byte is the deleted flag.
// src: GUESS (confidence: low)
struct Entry_00601780
{
    // A member-by-member copy (the original copies field by field).
    Entry_00601780(const Entry_00601780& kOther)
        : m_c0(kOther.m_c0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_iC(kOther.m_iC),
          m_i10(kOther.m_i10), m_i14(kOther.m_i14), m_i18(kOther.m_i18), m_i1C(kOther.m_i1C)
    {
    }
    // src: SDK
    unsigned int ALLOC_GetNext() const { return (unsigned int)m_i4; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_c0 = bDeleted; }
    char m_c0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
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

// Its push_back, as f_00601780.cpp declares it.
// src: GUESS (confidence: low)
class Entries_00601780
{
public:
    // src: GUESS (confidence: low) [0x00601780]
    unsigned int Add(const Entry_00601780& kEntry);
};

// src: SDK
template <>
inline unsigned int FFastVector<Entry_00601780, true, 0x40, 0>::push_back(const Entry_00601780& element)
{
    return reinterpret_cast<Entries_00601780*>(this)->Add(element);
}

// src: SDK [0x00601cd0]
template unsigned int FFastAllocator<Entry_00601780, true, 0x40, 0>::Alloc(const Entry_00601780&);
