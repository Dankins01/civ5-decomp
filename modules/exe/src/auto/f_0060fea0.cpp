// c5d-cflags: -/GL
// Adds an item to the end of a list kept in chunks of 20: into the last chunk if it has room, else into a new one.
// Returns where the item is (the chunk's node and the place in it), or an invalid place if the list is empty.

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
struct Elem_0060ef80
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0060ef80() : m_uiPrevious(0xfffffff), m_uiNext(0xfffffff), m_uiCount(0), m_bDeleted(1) {}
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
    Pair8_0060ead0 m_akItems[20];  // +0x0c, src: GUESS (confidence: low)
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
class FFastAllocator
{
public:
    // src: SDK [0x0060f860]
    unsigned int Alloc(const T& kElement);

    int m_ai00[2];
    T* m_pData;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolList_0060ed50
{
public:
    // src: GUESS (confidence: low) [0x0060ed50]
    void LinkAfter(int uiNode, int uiAfter);
};

// src: GUESS (confidence: low)
class ChunkList_0060fea0
{
public:
    // src: GUESS (confidence: low) [0x0060fea0]
    unsigned int PushBack(const Pair8_0060ead0& kItem);
    // src: GUESS (confidence: low)
    __forceinline unsigned int AddChunk()
    {
        Elem_0060ef80 kNew;
        unsigned int uiNode = m_pPool->Alloc(kNew);
        ++m_uiChunks;
        unsigned int uiAfter = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        reinterpret_cast<PoolList_0060ed50*>(this)->LinkAfter(uiNode, uiAfter);
        return uiNode;
    }

    FFastAllocator<Elem_0060ef80, true, 0x2f, 0>* m_pPool;  // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiChunks;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiLast;    // +0x0c, src: GUESS (confidence: low)
    unsigned int m_uiItems;   // +0x10, src: GUESS (confidence: low)
};

unsigned int ChunkList_0060fea0::PushBack(const Pair8_0060ead0& kItem)
{
    if (m_uiItems == 0)
    {
        AddChunk();
        m_pPool->m_pData[m_uiLast].Insert(kItem, 0);
    }
    else
    {
        unsigned int uiLast = m_uiLast;
        if (m_pPool->m_pData[uiLast].m_uiCount < 20)
            m_pPool->m_pData[uiLast].PushBack(kItem);
        else
        {
            unsigned int uiNode = AddChunk();
            m_pPool->m_pData[uiNode].Insert(kItem, 0);
        }
    }
    ++m_uiItems;
    if (m_uiItems == 0)
        return 0xfffffff;
    return (m_uiLast << 8) | (m_pPool->m_pData[m_uiLast].m_uiCount - 1);
}
