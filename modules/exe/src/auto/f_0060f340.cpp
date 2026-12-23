// c5d-cflags: -/GL
// Moves a chunk's points into another chunk and drops it, if they all fit.
// The list is the FCustomList_Core of f_0060f120.cpp; only what this needs is declared.

// src: GUESS (confidence: low)
struct Pair8_00605f20
{
    int m_a;
    int m_b;
};

// The chunk's own insert, under the name it already has.
// src: GUESS (confidence: low)
class Chunk_00605f20
{
public:
    // src: GUESS (confidence: low) [0x0060ead0]
    bool InsertAt(const Pair8_00605f20& kValue, unsigned int uiIndex);
};

// src: GUESS (confidence: low)
struct ListChunk_0060f120
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCount; }
    // src: GUESS (confidence: low)
    __forceinline bool InsertAt(const Pair8_00605f20& kValue, unsigned int uiIndex)
    {
        return reinterpret_cast<Chunk_00605f20*>(this)->InsertAt(kValue, uiIndex);
    }
    int m_iPrev;                   // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiNext;         // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiCount : 31;   // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiFlag : 1;
    Pair8_00605f20 m_akItems[20];  // +0x0c, src: GUESS (confidence: medium)
};

// src: LIB
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    unsigned int m_uiFirstEmpty;
    unsigned int m_uiSize;
    T* m_pData;  // +0x08, src: GUESS (confidence: medium)
};

// src: LIB
template <class T_ALLOCATOR> class FCustomList_Tail_Pointer
{
protected:
    T_ALLOCATOR* m_pAlloc;
};

// src: LIB
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
protected:
    // src: LIB [0x0060f120]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
};

// src: GUESS (confidence: low)
typedef FFastAllocator<ListChunk_0060f120, false> Alloc_0060f120;

// src: GUESS (confidence: low)
class ChunkList_0060f340 : public FCustomList_Core<ListChunk_0060f120, Alloc_0060f120, FCustomList_Tail_Pointer<Alloc_0060f120> >
{
public:
    // src: GUESS (confidence: medium) [0x0060f340]
    void Merge(unsigned int uiInto, unsigned int uiFrom);
};

void ChunkList_0060f340::Merge(unsigned int uiInto, unsigned int uiFrom)
{
    ListChunk_0060f120& kInto = m_pAlloc->m_pData[uiInto];
    ListChunk_0060f120& kFrom = m_pAlloc->m_pData[uiFrom];
    if (kInto.size() + kFrom.size() < 20)
    {
        for (unsigned int i = 0; i < kFrom.size(); ++i)
            kInto.InsertAt(kFrom.m_akItems[i], kInto.size());
        UnLink(uiFrom, m_pAlloc->m_pData[uiFrom].m_uiNext);
    }
}
