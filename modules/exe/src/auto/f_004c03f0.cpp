// c5d-cflags: -/GL
// The hex position of a cell.

// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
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
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: medium) [0x004c03f0]
    HexVector_004c0190 ToHex(int x, int y) const;

    // src: GUESS (confidence: medium)
    HexMatrix_004c0190 m_kToGrid;
    // src: GUESS (confidence: medium)
    HexMatrix_004c0190 m_kFromGrid;
};

HexVector_004c0190 MapGrid_004b68e0::ToHex(int x, int y) const
{
    x -= y >> 1;
    HexVector_004c0190 kCell(x, y);
    HexVector_004c0190 kHex = m_kFromGrid.Transform(kCell);
    return HexVector_004c0190(kHex.x, kHex.y);
}
