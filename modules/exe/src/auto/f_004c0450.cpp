// c5d-cflags: -/GL
// The cell at a hex position: the grid's rows are shifted half a cell each.

// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    // src: GUESS (confidence: medium)
    int x;
    // src: GUESS (confidence: medium)
    int y;
    // src: GUESS (confidence: medium)
    int z;
};

// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    // src: GUESS (confidence: medium)
    int m[4][4];
};

// src: GUESS (confidence: medium)
struct Coord_004b68e0
{
    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0450]
    Coord_004b68e0 ToCoord(HexVector_004c0190 kHex) const;
};

Coord_004b68e0 MapGrid_004b68e0::ToCoord(HexVector_004c0190 kHex) const
{
    HexVector_004c0190 kCell = Transform(kHex);
    Coord_004b68e0 kPos;
    kPos.m_x = kCell.x + (kCell.y >> 1);
    kPos.m_y = kCell.y;
    return kPos;
}
