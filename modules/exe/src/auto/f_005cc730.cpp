// c5d-cflags: -/GL
// Stores a message's value for the cell it names, or for all cells (the original multiplies the width by
// itself for their number).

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
    // src: GUESS (confidence: medium)
    bool IsInside(int x, int y) const { return x >= 0 && x < m_iWidth && y >= 0 && y < m_iHeight; }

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
};

extern MapGrid_004b68e0 g_kHexGrid_00c166e0;  // src: GUESS (confidence: low) [0x00c166e0]

// src: GUESS (confidence: low)
struct Point_005ccaf0
{
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
};

// src: GUESS (confidence: low)
struct Message_005cc730
{
    int m_iType;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_ucValue;  // src: GUESS (confidence: low)
    unsigned char m_ucAll;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Overlay_005ccaf0
{
    // src: GUESS (confidence: low)
    unsigned int m_uPoints;
    // src: GUESS (confidence: low)
    Point_005ccaf0 m_akPoints[8];
};

// src: GUESS (confidence: low)
struct Cell_005cdf50
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    char m_c04;
    // src: GUESS (confidence: low)
    signed char m_c05;
    // src: GUESS (confidence: low)
    signed char m_c06;
    // src: GUESS (confidence: low)
    signed char m_c07;
    // src: GUESS (confidence: low)
    signed char m_c08;
    // src: GUESS (confidence: low)
    signed char m_c09;
    // src: GUESS (confidence: low)
    unsigned char m_uc0A;
    // src: GUESS (confidence: low)
    int m_ai0C[2];
    // src: GUESS (confidence: low)
    int m_iOverlays;
    // src: GUESS (confidence: low)
    int m_ai18[5];
    // src: GUESS (confidence: low)
    Overlay_005ccaf0 m_akOverlays[5];
    // src: GUESS (confidence: low)
    int m_i180;
    // src: GUESS (confidence: low)
    unsigned char m_bShown : 1;
    // src: GUESS (confidence: low)
    unsigned char m_bRest : 7;
};

// src: GUESS (confidence: low)
class Object_005cdf50
{
public:
    // src: GUESS (confidence: low)
    Cell_005cdf50& Cell(int x, int y)
    {
        if ((unsigned int)x < m_uWidth && (unsigned int)y < m_uHeight)
            return m_akCells[m_uWidth * y + x];
        return m_kOutside;
    }

    // src: GUESS (confidence: low) [0x005cc730]
    void OnMessage_005cc730(const Message_005cc730* pMessage);

    // src: GUESS (confidence: low)
    char m_pad0[0x24];
    // src: GUESS (confidence: low)
    int m_ai24[3];
    // src: GUESS (confidence: low)
    int m_ai30[3];
    // src: GUESS (confidence: low)
    int m_ai3C[2];
    // src: GUESS (confidence: low)
    unsigned int m_uWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uHeight;
    // src: GUESS (confidence: low)
    Cell_005cdf50 m_akCells[0x8000];
    // src: GUESS (confidence: low)
    int m_iC4004C[0x87];
    // src: GUESS (confidence: low)
    Cell_005cdf50 m_kOutside;
};

void Object_005cdf50::OnMessage_005cc730(const Message_005cc730* pMessage)
{
    if (pMessage->m_ucAll)
    {
        unsigned int uCount = m_uWidth * m_uWidth;
        for (unsigned int i = 0; i < uCount; ++i)
            m_akCells[i].m_i00 = pMessage->m_ucValue;
        return;
    }
    Coord_004b68e0 kPos = g_kHexGrid_00c166e0.CellAt(HexVector_004c0190(pMessage->m_sX, pMessage->m_sY));
    if (!g_kHexGrid_00c166e0.IsInside(kPos.m_x, kPos.m_y))
        return;
    Cell(kPos.m_x, kPos.m_y).m_i00 = pMessage->m_ucValue;
}
