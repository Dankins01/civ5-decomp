// An iterator over a chain of pooled blocks (linked by index; 0x0fffffff means "none").

enum { INVALID_BLOCK_0051f3a0 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Block_0051f3a0
{
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iNext;                    // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;    // +0x08
    unsigned int m_bFlag : 1;
    char m_data[0x3c - 0xc];
};

// src: GUESS (confidence: low)
struct BlockPool_0051f3a0
{
    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    Block_0051f3a0* m_pBlocks;      // +0x08
};

// src: GUESS (confidence: low)
struct BlockIterator_0051f3a0
{
    // src: GUESS (confidence: low)
    BlockPool_0051f3a0** m_ppPool;  // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;         // +0x04 entries in the current block
    // src: GUESS (confidence: low)
    int m_iBlock;                   // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiPos;           // +0x0c
};

// Moves the iterator forward n entries.
// src: GUESS (confidence: low) [0x0051f3a0]
void Advance_0051f3a0(BlockIterator_0051f3a0* pIt, unsigned int n)
{
    for (; 0 < n; --n)
    {
        if (++pIt->m_uiPos >= pIt->m_uiCount)
        {
            BlockPool_0051f3a0* pPool = *pIt->m_ppPool;
            int iNext = pPool->m_pBlocks[pIt->m_iBlock].m_iNext;
            pIt->m_uiPos = 0;
            if (iNext == INVALID_BLOCK_0051f3a0)
            {
                pIt->m_iBlock = iNext;
                pIt->m_uiCount = 0;
            }
            else
            {
                pIt->m_iBlock = iNext;
                pIt->m_uiCount = (*pIt->m_ppPool)->m_pBlocks[iNext].m_uiCount;
            }
        }
    }
}
