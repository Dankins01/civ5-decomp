// c5d-cflags: -/GL
// Adds an item to the front of a list kept in chunks of 30: into the first chunk, which is split in two first if it is
// full. Returns where the first item is (the chunk's node; the place in it is 0), or an invalid place if the list is empty.

// src: GUESS (confidence: low)
struct Pair8_0060ead0
{
    int m_a;
    int m_b;
};
// src: GUESS (confidence: low)
class FixedPairArray_0060ead0
{
public:
    // src: GUESS (confidence: low) [0x0060ead0]
    bool InsertAt(const Pair8_0060ead0& value, unsigned int index);
};
// src: GUESS (confidence: low)
struct Elem_005fb110
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005fb110() : m_uiPrevious(0xfffffff), m_uiNext(0xfffffff), m_uiCount(0), m_bDeleted(1) {}
    // src: GUESS (confidence: low)
    __forceinline bool Insert(const Pair8_0060ead0& kItem, unsigned int uiPlace)
    {
        return reinterpret_cast<FixedPairArray_0060ead0*>(this)->InsertAt(kItem, uiPlace);
    }
    // src: GUESS (confidence: low)
    __forceinline bool PushBack(const Pair8_0060ead0& kItem) { return Insert(kItem, m_uiCount); }

    unsigned int m_uiPrevious;      // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;    // +0x08, src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;
    Pair8_0060ead0 m_akItems[30];  // +0x0c, src: GUESS (confidence: low)
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    // src: SDK [0x005fdb90]
    unsigned int Alloc(const T& kElement);

    int m_ai00[2];
    T* m_pData;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00656150
{
public:
    // src: GUESS (confidence: low) [0x00656150]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);
};

// src: GUESS (confidence: low)
class ChunkList_006071d0
{
public:
    // src: GUESS (confidence: low) [0x006071d0]
    unsigned int PushFront(const Pair8_0060ead0& kItem);
    // src: GUESS (confidence: low) [0x006069c0]
    Elem_005fb110* SplitChunk(unsigned int uiNode);
    // src: GUESS (confidence: low)
    __forceinline unsigned int AddChunk()
    {
        Elem_005fb110 kNew;
        unsigned int uiNode = m_pPool->Alloc(kNew);
        ++m_uiChunks;
        unsigned int uiAfter = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        reinterpret_cast<List_00656150*>(this)->InsertAfter(uiNode, uiAfter);
        return uiNode;
    }

    FFastAllocator<Elem_005fb110, false, 0x37, 0>* m_pPool;  // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiChunks;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiLast;    // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiItems;   // +0x10, src: GUESS (confidence: low)
};

unsigned int ChunkList_006071d0::PushFront(const Pair8_0060ead0& kItem)
{
    if (m_uiItems == 0)
    {
        AddChunk();
        m_pPool->m_pData[m_uiLast].Insert(kItem, 0);
    }
    else
    {
        unsigned int uiFirst = m_uiFirst;
        if (m_pPool->m_pData[uiFirst].m_uiCount < 30)
            m_pPool->m_pData[uiFirst].Insert(kItem, 0);
        else
        {
            SplitChunk(uiFirst);
            m_pPool->m_pData[uiFirst].Insert(kItem, 0);
        }
    }
    ++m_uiItems;
    if (m_uiItems == 0)
        return 0xfffffff;
    return m_uiFirst << 8;
}
