// src: GUESS (confidence: low)
struct Block_00564880
{
    int m_iId;           // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iType;         // src: GUESS (confidence: low)
    int m_i0c;           // src: GUESS (confidence: low)
    int m_iOwner;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct BlockList_00564880
{
    Block_00564880* m_pBlocks;  // src: GUESS (confidence: low)
    int m_iCount;              // src: GUESS (confidence: low)

    Block_00564880* End() { return m_pBlocks + m_iCount; }
};

// Takes the smallest free block of the wanted type that is big enough: marks its owner and
// returns its id, or 0 when nothing fits.
// src: GUESS (confidence: low) [0x00564880]
int __stdcall TakeBlock_00564880(int iOwner, BlockList_00564880* pList, int iType, unsigned int uiSize)
{
    Block_00564880* pBest = 0;
    unsigned int uiBestSize = ~0u;
    for (Block_00564880* p = pList->m_pBlocks; p != pList->End(); ++p)
    {
        if (p->m_iOwner == 0 && p->m_iType == iType && p->m_uiSize >= uiSize && p->m_uiSize < uiBestSize)
        {
            pBest = p;
            uiBestSize = p->m_uiSize;
        }
    }
    if (pBest)
    {
        pBest->m_iOwner = iOwner;
        return pBest->m_iId;
    }
    return 0;
}
