// c5d-cflags: -/EHsc -/GL
// Clears one cell of the map: takes away each of its up to five pieces, and marks the cell as empty.
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: low)
};

struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};

struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    int m_pad40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};

struct Cell_004c1930
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_auiPieces[5];  // src: GUESS (confidence: low)
    int m_ai20[3];  // src: GUESS (confidence: low)
    bool m_b2c;  // src: GUESS (confidence: low)
    unsigned int m_uKind : 3;  // src: GUESS (confidence: low)
    unsigned int m_uRest : 5;  // src: GUESS (confidence: low)
    unsigned int m_uStyle : 3;  // src: GUESS (confidence: low)
    unsigned int m_uOther : 21;  // src: GUESS (confidence: low)
};

class CellGrid_004c1930 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c1930]
    Cell_004c1930& At(Coord_004b68e0 kPos);

    Cell_004c1930& CellAtHex(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};

class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(unsigned int uiPiece);
};

class Pool_005208d0;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;

struct Brush_0060db40;

class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e090]
    void Clear(const HexVector_004c0190& kHex);

private:
    // src: GUESS (confidence: low) [0x0060df80]
    void Prepare(const HexVector_004c0190& kHex, unsigned int uiPiece);
    // src: GUESS (confidence: low) [0x0060db40]
    void Paint(Brush_0060db40* pkBrush, unsigned char ucStyle, int iKind);

    char m_ac000000[0x168];
    CellGrid_004c1930 m_kCells;  // src: GUESS (confidence: low)
    char m_ac000208[0x1fbff0 - 0x208];
    int m_iBrush;  // src: GUESS (confidence: low)
};

void Map_004c0b50::Clear(const HexVector_004c0190& kHex)
{
    Cell_004c1930& kCell = m_kCells.CellAtHex(kHex);
    for (unsigned int i = 0; i < 5; ++i)
    {
        if (kCell.m_auiPieces[i] != -1)
        {
            Prepare(kHex, i);
            Paint((Brush_0060db40*)&m_iBrush, kCell.m_uStyle, 0);
            ((Pool_0059b890&)g_kObject_00b9bb90).Free(kCell.m_auiPieces[i]);
            kCell.m_auiPieces[i] = -1;
        }
    }
    kCell.m_uKind = 0;
    kCell.m_b2c = false;
    for (unsigned int i = 0; i < 5; ++i)
        kCell.m_auiPieces[i] = -1;
}
