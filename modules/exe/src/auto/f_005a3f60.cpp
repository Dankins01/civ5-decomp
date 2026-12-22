// Adds a copy of a node at the end of a list whose nodes live in its own FFastAllocator (at +0):
// takes a slot (FFastAllocator::Alloc), makes it the new last node (and the first, when the list
// was empty) and links it in after the old last one (InsertAfter, f_005cd0e0.cpp). Returns the
// node's index.

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones (Alloc is out of line).
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& x);

    // src: SDK
    unsigned char m_aState[0x14];
};

// The list's node; only passed on here.
// src: GUESS (confidence: low)
struct Elem_005a1280;

// src: GUESS (confidence: low)
struct List20_005cd0e0
{
    // src: GUESS (confidence: low) [0x005cd0e0]
    void InsertAfter(unsigned int idx, unsigned int prev);
    // src: GUESS (confidence: low) [0x005a3f60]
    unsigned int PushBack(const Elem_005a1280& kNode);

    // src: GUESS (confidence: low)
    FFastAllocator<Elem_005a1280, false, 0x34, 0> m_kNodes;  // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // +0x14
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;   // +0x1c
};

unsigned int List20_005cd0e0::PushBack(const Elem_005a1280& kNode)
{
    unsigned int uiNewIndex = m_kNodes.Alloc(kNode);
    unsigned int uiOldLast = m_uiLast;
    m_uiLast = uiNewIndex;
    m_uiSize++;
    if (m_uiFirst == 0x0fffffff)
        m_uiFirst = m_uiLast;
    InsertAfter(m_uiLast, uiOldLast);
    return uiNewIndex;
}
