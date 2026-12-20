// Looks up one byte of a 2D map stored in 128x128 blocks. A uniform block keeps a single value;
// any other block keeps the index of its cells in a shared array.

// src: GUESS (confidence: medium)
struct Pos_0062c090
{
    // src: GUESS (confidence: medium)
    unsigned int x;
    // src: GUESS (confidence: medium)
    unsigned int y;
};

// src: GUESS (confidence: medium)
struct Block_0062c090
{
    // src: GUESS (confidence: medium)
    unsigned short m_usUniform;         // +0x00
    union
    {
        // src: GUESS (confidence: medium)
        unsigned char m_ucValue;        // +0x04
        // src: GUESS (confidence: medium)
        unsigned int m_uiCellsIndex;    // +0x04
    };
};

// src: GUESS (confidence: medium)
struct BlockMap_0062c090
{
    char m_pad00[8];
    // src: GUESS (confidence: medium)
    unsigned int m_uiBlocksPerRow;      // +0x08
    char m_pad0c[4];
    // src: GUESS (confidence: medium)
    Block_0062c090* m_pBlocks;          // +0x10
    char m_pad14[8];
    // src: GUESS (confidence: medium)
    unsigned char* m_pCells;            // +0x1c

    // src: GUESS (confidence: medium) [0x0062c090]
    unsigned char GetCell(const Pos_0062c090& kPos) const;
};

unsigned char BlockMap_0062c090::GetCell(const Pos_0062c090& kPos) const
{
    unsigned int y = kPos.y;
    unsigned int x = kPos.x;
    const Block_0062c090& kBlock = m_pBlocks[(y >> 7) * m_uiBlocksPerRow + (x >> 7)];
    if (kBlock.m_usUniform)
        return kBlock.m_ucValue;
    return m_pCells[(((kBlock.m_uiCellsIndex << 7) + (y & 127)) << 7) + (x & 127)];
}
