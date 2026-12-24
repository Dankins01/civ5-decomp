// c5d-cflags: -/EHsc -/GL
// Takes a piece of memory from the newest block of a chain. When it's full, a fresh block from the free list becomes
// the newest one.

// src: GUESS (confidence: low)
class Block_004dab50
{
public:
    // src: GUESS (confidence: low) [0x00833570]
    void Reset();
    // src: GUESS (confidence: low)
    __forceinline bool HasRoom(unsigned short usSize) const { return m_pcNext + usSize <= m_pcData + m_iSize; }
    // src: GUESS (confidence: low)
    __forceinline char* Take(unsigned short usSize)
    {
        m_pcLast = m_pcNext;
        m_pcNext += usSize;
        m_usLast = usSize;
        return m_pcLast;
    }

    int m_i00;
    int m_iSize;                // +0x04, src: GUESS (confidence: low)
    int m_ai08[3];
    char* m_pcData;             // +0x14, src: GUESS (confidence: low)
    char* m_pcNext;             // +0x18, src: GUESS (confidence: low)
    char* m_pcLast;             // +0x1c, src: GUESS (confidence: low)
    unsigned short m_usLast;    // +0x20, src: GUESS (confidence: low)
    int m_ai24[5];
    Block_004dab50* m_pOlder;   // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FreeList_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004da4a0]
    Block_004dab50* Pop(long lSize);
    int m_i00;
};
// src: GUESS (confidence: low)
class Piece_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004dab50]
    Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pFree, int iSize);
    char* m_pcData;  // src: GUESS (confidence: low)
};

Piece_004dab50::Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pFree, int iSize)
{
    if ((*ppNewest)->HasRoom(iSize))
    {
        m_pcData = (*ppNewest)->Take(iSize);
    }
    else
    {
        Block_004dab50* pBlock = pFree->Pop(iSize);
        if (!pBlock)
        {
            m_pcData = 0;
            return;
        }
        pBlock->Reset();
        pBlock->m_pOlder = *ppNewest;
        *ppNewest = pBlock;
        m_pcData = pBlock->Take(iSize);
    }
}
