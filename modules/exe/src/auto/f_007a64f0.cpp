// c5d-cflags: -/GL
// The value at a hex position of a grid 10 cells wide.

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
    Coord_004b68e0() {}
    Coord_004b68e0(int x, int y) : m_x(x), m_y(y) {}
    Coord_004b68e0(const Coord_004b68e0& o) : m_x(o.m_x), m_y(o.m_y) {}

    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// src: GUESS (confidence: low)
struct Cell_007a64f0
{
    int m_ai[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Grid_007a64f0 : public HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: low)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    // src: GUESS (confidence: low) [0x007a64f0]
    Cell_007a64f0& AtHex(const HexVector_004c0190& kHex);

    // src: GUESS (confidence: low)
    int m_pad40[0x17];
    // src: GUESS (confidence: low)
    Cell_007a64f0 m_ak[10 * 10];
};

Cell_007a64f0& Grid_007a64f0::AtHex(const HexVector_004c0190& kHex)
{
    Coord_004b68e0 kPos = CellAt(kHex);
    return m_ak[kPos.m_y * 10 + kPos.m_x];
}
