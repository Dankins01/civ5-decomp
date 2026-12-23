// c5d-cflags: -/GL
// Gives the block of every cell that has one back to the pool. The free blocks are kept as a list that starts with the lowest one.

// src: GUESS (confidence: low)
struct Block_00629fd0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNextFree;
    // src: GUESS (confidence: low)
    unsigned short m_usState;  // +0x04
    char m_ac06[0x100 - 6];
};

// src: GUESS (confidence: low)
struct Cell_00629fd0
{
    // src: GUESS (confidence: low)
    unsigned short m_usState;  // 0 while it has a block
    // src: GUESS (confidence: low)
    union
    {
        unsigned int m_uiBlock;
        unsigned char m_ucLevel;
    };
};

// src: GUESS (confidence: low)
struct CellPoint_00629fd0
{
    CellPoint_00629fd0(int iX, int iY) : x(iX), y(iY) {}
    // src: GUESS (confidence: low)
    int x, y;
};

// src: GUESS (confidence: low)
class CellMap_00629fd0
{
public:
    // src: GUESS (confidence: low) [0x00629fd0]
    void FreeBlocks();

private:
    // src: GUESS (confidence: low)
    void FreeBlock(unsigned int uiBlock)
    {
        Block_00629fd0* pBlock = &m_pBlocks[uiBlock];
        pBlock->m_usState = 1;
        if (uiBlock < m_uiFirstFree)
        {
            pBlock->m_uiNextFree = m_uiFirstFree;
            m_uiFirstFree = uiBlock;
        }
        else
        {
            Block_00629fd0* pFirst = &m_pBlocks[m_uiFirstFree];
            pBlock->m_uiNextFree = pFirst->m_uiNextFree;
            pFirst->m_uiNextFree = uiBlock;
        }
        --m_iNumUsed;
    }

    // src: GUESS (confidence: low)
    Cell_00629fd0& GetCell(CellPoint_00629fd0 k) { return m_pCells[k.y * m_iStride + k.x]; }
    int m_ai00[2];
    // src: GUESS (confidence: low)
    int m_iWidth;   // +0x08
    // src: GUESS (confidence: low)
    int m_iHeight;  // +0x0c
    // src: GUESS (confidence: low)
    int m_iStride;  // +0x10
    int m_i14;
    // src: GUESS (confidence: low)
    Cell_00629fd0* m_pCells;  // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;  // +0x1c
    // src: GUESS (confidence: low)
    int m_iNumUsed;  // +0x20
    // src: GUESS (confidence: low)
    Block_00629fd0* m_pBlocks;  // +0x24
};

void CellMap_00629fd0::FreeBlocks()
{
    const CellPoint_00629fd0 kHalf(m_iWidth >> 1, m_iHeight >> 1);
    const CellPoint_00629fd0 kCells(kHalf.x / 16, kHalf.y / 16);
    CellPoint_00629fd0 kAt(0, 0);
    for (kAt.x = 0; kAt.x < kCells.x; ++kAt.x)
    {
        for (kAt.y = 0; kAt.y < kCells.y; ++kAt.y)
        {
            Cell_00629fd0& kCell = GetCell(kAt);
            if (kCell.m_usState == 0)
            {
                FreeBlock(kCell.m_uiBlock);
                kCell.m_usState = 1;
            }
            kCell.m_ucLevel = 0;
        }
    }
}
