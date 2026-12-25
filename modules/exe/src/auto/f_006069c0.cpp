// c5d-cflags: -/GL
// Splits a full chunk of a list kept in chunks of 30: the second half of its items moves to a new chunk right after it.
// Returns the new chunk.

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

    // src: GUESS (confidence: low)
    __forceinline void Remove(unsigned int uiPlace)
    {
        --m_uiCount;
        for (unsigned int i = uiPlace; i <= m_uiCount; ++i)
            m_akItems[i] = m_akItems[i + 1];
    }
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
class List_00604890
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        __forceinline iterator(List_00604890* pList, unsigned int uiNode) : m_pList(pList), m_uiNode(uiNode) {}
        List_00604890* m_pList;  // src: GUESS (confidence: low)
        unsigned int m_uiNode;   // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x00604890]
    void insert_existing(iterator itBefore, unsigned int uiNode);
};

// src: GUESS (confidence: low)
class ChunkList_006071d0
{
public:
    // src: GUESS (confidence: low) [0x006069c0]
    Elem_005fb110* SplitChunk(unsigned int uiNode);
    FFastAllocator<Elem_005fb110, false, 0x37, 0>* m_pPool;  // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiChunks;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiLast;    // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiItems;   // +0x10, src: GUESS (confidence: low)
};

Elem_005fb110* ChunkList_006071d0::SplitChunk(unsigned int uiNode)
{
    unsigned int uiNext = uiNode == 0xfffffff ? m_uiFirst : m_pPool->m_pData[uiNode].m_uiNext;
    Elem_005fb110 kNew;
    unsigned int uiNew = m_pPool->Alloc(kNew);
    List_00604890* pList = reinterpret_cast<List_00604890*>(this);
    pList->insert_existing(List_00604890::iterator(pList, uiNext), uiNew);
    Elem_005fb110* pTo = &m_pPool->m_pData[uiNew];
    Elem_005fb110* pFrom = &m_pPool->m_pData[uiNode];
    unsigned int i;
    for (i = 15; i < 30; ++i)
        pTo->Insert(pFrom->m_akItems[i], i - 15);
    for (--i; i >= 15; --i)
        pFrom->Remove(i);
    return pTo;
}
