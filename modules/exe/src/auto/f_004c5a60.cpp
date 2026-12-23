// c5d-cflags: -/GL
// The cell of a 200 by 200 grid at a hex position (see 0x004c1930).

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
    // src: GUESS (confidence: low)
    int m_pad40[0x15];
    // src: GUESS (confidence: medium)
    int m_iWidth;
    // src: GUESS (confidence: medium)
    int m_iHeight;
    // src: GUESS (confidence: medium)
    bool m_bWrapX;
};

// src: GUESS (confidence: low)
struct Cell_004c1930
{
    // src: GUESS (confidence: low)
    int m_ai[13];
};

// src: GUESS (confidence: low)
class CellGrid_004c1930 : public MapGrid_004b68e0
{
public:
    // The cell at a position; the spare cell for a position outside.
    // src: GUESS (confidence: low) [0x004c1930]
    Cell_004c1930& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low) [0x004c5a60]
    Cell_004c1930& AtHex(const HexVector_004c0190& kHex);

    // src: GUESS (confidence: low)
    Cell_004c1930 m_akCells[200 * 200];
    // src: GUESS (confidence: low)
    Cell_004c1930 m_kOutside;
};

Cell_004c1930& CellGrid_004c1930::AtHex(const HexVector_004c0190& kHex)
{
    HexVector_004c0190 kCopy(kHex);
    HexVector_004c0190 kCell = Transform(kCopy);
    Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
    return At(kPos);
}
