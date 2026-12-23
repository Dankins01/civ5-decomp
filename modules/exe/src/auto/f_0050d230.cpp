// c5d-cflags: -/GL
// Copies one byte of every cell of a grid into this object's column-first map, whose columns are
// 255 bytes apart.

// src: GUESS (confidence: low)
struct Cell_0050d230
{
    int m_i00;                // src: GUESS (confidence: low)
    unsigned char m_ucValue;  // +0x04, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Size_0050d230
{
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iWidth;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Grid_0050d230
{
    // src: GUESS (confidence: low)
    const Cell_0050d230& GetCell(int x, int y) const { return m_pCells[m_kSize.m_iWidth * y + x]; }

    char m_pad00[0x94];
    Size_0050d230 m_kSize;    // +0x94, src: GUESS (confidence: low)
    Cell_0050d230* m_pCells;  // +0x9c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Map_0050d230
{
public:
    // src: GUESS (confidence: low) [0x0050d230]
    void CopyFrom(const Grid_0050d230* pGrid);

    char m_pad00[0x164];
    unsigned char m_aucColumns[255][255];  // +0x164, src: GUESS (confidence: low)
};

void Map_0050d230::CopyFrom(const Grid_0050d230* pGrid)
{
    Size_0050d230 kSize = pGrid->m_kSize;
    for (int y = 0; y < kSize.m_iHeight; ++y)
    {
        for (int x = 0; x < kSize.m_iWidth; ++x)
            m_aucColumns[x][y] = pGrid->GetCell(x, y).m_ucValue;
    }
}
