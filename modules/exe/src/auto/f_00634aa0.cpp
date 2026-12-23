// c5d-cflags: -/GL
// The value at a hex position of a grid 200 cells wide.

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
struct Cell_00634aa0
{
    int m_ai[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Grid_00634aa0 : public HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: low)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    // src: GUESS (confidence: low) [0x00634aa0]
    Cell_00634aa0& AtHex(const HexVector_004c0190& kHex);

    // src: GUESS (confidence: low)
    int m_pad40[0x17];
    // src: GUESS (confidence: low)
    Cell_00634aa0 m_ak[200 * 200];
};

Cell_00634aa0& Grid_00634aa0::AtHex(const HexVector_004c0190& kHex)
{
    Coord_004b68e0 kPos = CellAt(kHex);
    return m_ak[kPos.m_y * 200 + kPos.m_x];
}
