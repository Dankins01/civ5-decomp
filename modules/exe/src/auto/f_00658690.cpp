// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Appends a 16-byte value to the list: builds a node holding it, takes a slot for the node
// (FFastAllocator::Alloc, f_00656fc0.cpp), counts it, makes it the tail (and the head of an
// empty list) and links it after the old tail (InsertAfter, f_00655fd0.cpp). Returns the slot.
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
    // src: GUESS (confidence: low)
    Elem_00656460() {}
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

// FFastAllocator.h: only what is used here.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& x);

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// src: GUESS (confidence: low)
struct List24_00655fd0
{
    // src: GUESS (confidence: low) [0x00655fd0]
    void InsertAfter(unsigned int idx, unsigned int prev);
};

// src: GUESS (confidence: low)
struct Value16_00658690
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// src: GUESS (confidence: low)
class ValueList_00658690
{
public:
    // src: GUESS (confidence: low) [0x00658690]
    unsigned int PushBack(const Value16_00658690& kValue);

    // src: SDK
    FFastAllocator<Elem_00656460, false, 0x2f, 0x0> m_kAlloc;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // +0x14
    // src: GUESS (confidence: low)
    unsigned int m_uiHead;   // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiTail;   // +0x1c
};

unsigned int ValueList_00658690::PushBack(const Value16_00658690& kValue)
{
    Elem_00656460 kNode;
    kNode.m_i08 = kValue.m_ai[0];
    kNode.m_i0c = kValue.m_ai[1];
    kNode.m_i10 = kValue.m_ai[2];
    kNode.m_i14 = kValue.m_ai[3];
    const unsigned int uiSlot = m_kAlloc.Alloc(kNode);
    ++m_uiCount;
    const bool bWasEmpty = (m_uiHead == 0x0fffffff);
    const unsigned int uiPrev = m_uiTail;
    m_uiTail = uiSlot;
    if (bWasEmpty)
        m_uiHead = uiSlot;
    ((List24_00655fd0*)this)->InsertAfter(uiSlot, uiPrev);
    return uiSlot;
}
