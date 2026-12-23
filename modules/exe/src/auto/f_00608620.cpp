// c5d-cflags: -/GL
// Writes the value at a hex position of a grid 255 cells wide, wrapped if the grid wraps.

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

// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;

    // src: GUESS (confidence: medium)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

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
struct Cell_005faff0
{
    int m_ai[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CellGrid_005faff0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x00608620]
    void SetHex(const HexVector_004c0190& kHex, const Cell_005faff0& kValue);

    // src: GUESS (confidence: low)
    Cell_005faff0 m_ak[255 * 255];
};

void CellGrid_005faff0::SetHex(const HexVector_004c0190& kHex, const Cell_005faff0& kValue)
{
    Coord_004b68e0 kPos = CellAt(kHex);
    kPos = WrapCoord(kPos.m_x, kPos.m_y);
    m_ak[kPos.m_y * 255 + kPos.m_x] = kValue;
}
