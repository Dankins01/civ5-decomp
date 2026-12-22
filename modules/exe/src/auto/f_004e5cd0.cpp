// Adds a copy of a node at the end of a list whose nodes live in its own FFastAllocator (at +0):
// takes a slot (FFastAllocator::Alloc, f_004e5730.cpp), clears the slot's own links, links the
// node after the old last one and makes it the last. Returns the node's index.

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
    T& operator[](unsigned int ui) { return m_pData[ui]; }

    // src: SDK
    unsigned int m_uiFirstEmpty;    // +0x00
    // src: SDK
    unsigned int m_uiNumAllocated;  // +0x04
    // src: SDK
    T* m_pData;                     // +0x08
    // src: SDK
    unsigned int m_uiCurrSize;      // +0x0c
    // src: SDK
    unsigned int m_uiCurrMaxSize;   // +0x10
};

// The 176-byte node (f_004e5730.cpp): the slot's own two link words, then the list's previous
// and next indices, then data.
// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_004e4480
{
    // src: GUESS (confidence: low)
    unsigned int m_uiSlotNext;   // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiSlotPrev;   // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev;       // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;       // +0x0c
    // src: GUESS (confidence: low)
    unsigned char m_aData[0xa0];
};

enum { INVALID_INDEX_004e5cd0 = 0x0fffffff };

// src: GUESS (confidence: low)
class NodeList_004e5cd0
{
public:
    // src: GUESS (confidence: low) [0x004e5cd0]
    unsigned int PushBack(const Elem_004e4480& kNode);

    // src: GUESS (confidence: low)
    FFastAllocator<Elem_004e4480, false, 0x1d, 0> m_kNodes;  // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;   // +0x14
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;    // +0x1c
};

unsigned int NodeList_004e5cd0::PushBack(const Elem_004e4480& kNode)
{
    unsigned int uiIndex = m_kNodes.Alloc(kNode);
    Elem_004e4480& kNew = m_kNodes[uiIndex];
    kNew.m_uiPrev = m_uiLast;
    kNew.m_uiSlotNext = INVALID_INDEX_004e5cd0;
    kNew.m_uiSlotPrev = INVALID_INDEX_004e5cd0;
    if (m_uiLast != INVALID_INDEX_004e5cd0)
        m_kNodes[m_uiLast].m_uiNext = uiIndex;
    ++m_uiCount;
    m_uiLast = uiIndex;
    return uiIndex;
}
