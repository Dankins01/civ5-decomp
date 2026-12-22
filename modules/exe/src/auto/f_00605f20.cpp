// c5d-cflags: -/GL
// Moves a chunk's points into another chunk and drops it, if they all fit.

// src: GUESS (confidence: low)
struct Pair8_00605f20
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Chunk_00605f20
{
public:
    // src: GUESS (confidence: low) [0x0060ead0]
    bool InsertAt(const Pair8_00605f20& kValue, unsigned int uiIndex);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCount; }
    int m_iPrev;                   // src: GUESS (confidence: low)
    unsigned int m_uiNext;         // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;   // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiFlag : 1;     // src: GUESS (confidence: low)
    Pair8_00605f20 m_akItems[30];  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Allocator_00605f20
{
    int m_i00;
    int m_i04;
    Chunk_00605f20* m_pChunks;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ChunkList_00605f20
{
public:
    // src: GUESS (confidence: low) [0x00605f20]
    void Merge(unsigned int uiInto, unsigned int uiFrom);
    // src: GUESS (confidence: low) [0x005fdce0]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    Allocator_00605f20* m_pAllocator;  // src: GUESS (confidence: low)
};

void ChunkList_00605f20::Merge(unsigned int uiInto, unsigned int uiFrom)
{
    Chunk_00605f20& kInto = m_pAllocator->m_pChunks[uiInto];
    Chunk_00605f20& kFrom = m_pAllocator->m_pChunks[uiFrom];
    if (kInto.size() + kFrom.size() < 30)
    {
        for (unsigned int i = 0; i < kFrom.size(); ++i)
            kInto.InsertAt(kFrom.m_akItems[i], kInto.size());
        UnLink(uiFrom, m_pAllocator->m_pChunks[uiFrom].m_uiNext);
    }
}
