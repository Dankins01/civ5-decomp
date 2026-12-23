// c5d-cflags: -/GL
// Marks the cell at a hex position and stores it back.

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
struct Cell_005faff0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iFlags;
};

// src: GUESS (confidence: low)
class CellGrid_005faff0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x005faff0]
    Cell_005faff0& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low) [0x00608620]
    void SetHex(const HexVector_004c0190& kHex, const Cell_005faff0& kValue);

    // src: GUESS (confidence: low)
    Cell_005faff0& CellAtHex(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};

// src: GUESS (confidence: low)
class Object_00609120
{
public:
    // src: GUESS (confidence: low) [0x00609120]
    void MarkHex(const HexVector_004c0190& kHex);

    // src: GUESS (confidence: low)
    int m_ai00[5];
    // src: GUESS (confidence: low)
    CellGrid_005faff0* m_pkCells;
};

void Object_00609120::MarkHex(const HexVector_004c0190& kHex)
{
    Cell_005faff0& kCell = m_pkCells->CellAtHex(kHex);
    kCell.m_iFlags |= 8;
    m_pkCells->SetHex(kHex, kCell);
}
