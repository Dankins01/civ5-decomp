// c5d-cflags: -/GL
// Sets flags at a hex position. Clearing keeps only the lowest bit, and that only if no flags are
// given: the original has ! where ~ was probably meant.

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
class IntGrid_0062c030 : public HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: low)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    // src: GUESS (confidence: low)
    int& AtHex(const HexVector_004c0190& kHex)
    {
        Coord_004b68e0 kPos = CellAt(kHex);
        return m_aiCells[kPos.m_y * 200 + kPos.m_x];
    }

    // src: GUESS (confidence: low)
    int m_pad40[0x17];
    // src: GUESS (confidence: low)
    int m_aiCells[200 * 200];
};

// src: GUESS (confidence: low)
class Object_005b4de0
{
public:
    // src: GUESS (confidence: low) [0x005b60e0]
    void SetFlags(HexVector_004c0190 kHex, int iFlags, bool bSet);

    // src: GUESS (confidence: low)
    char m_pad0[0x4004];
    // src: GUESS (confidence: low)
    IntGrid_0062c030 m_kFlags;
};

void Object_005b4de0::SetFlags(HexVector_004c0190 kHex, int iFlags, bool bSet)
{
    int& iCell = m_kFlags.AtHex(kHex);
    if (bSet)
        iCell |= iFlags;
    else
        iCell &= !iFlags;
}
