// c5d-cflags: -/GL
// Hides the cell a message names and keeps the cell as one whose surroundings need an update.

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
struct Message_005ce5c0
{
    int m_iType;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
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
    char m_ac00[5];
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

// A cell's place, as the set of cells to update keeps it.
// src: GUESS (confidence: low)
struct Plot_005ce540
{
    Plot_005ce540(int iX, int iY) : m_sX((short)iX), m_sY((short)iY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

// What a set's insert returns: where the element is and whether it is new.
// src: GUESS (confidence: low)
struct InsertResult_005ce540
{
    InsertResult_005ce540(const InsertResult_005ce540& kOther);
    void* m_pNode;     // src: GUESS (confidence: medium)
    bool m_bInserted;  // src: GUESS (confidence: medium)
};

// The std::set of plots, declared only.
// src: GUESS (confidence: medium)
class PlotSet_005ce540
{
public:
    // src: GUESS (confidence: medium) [0x005cda60]
    InsertResult_005ce540 insert(const Plot_005ce540& kPlot);
    // src: GUESS (confidence: low)
    int m_ai00[3];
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

    // src: GUESS (confidence: low) [0x005ce670]
    void OnMessage_005ce670(const Message_005ce5c0* pMessage);

    // src: GUESS (confidence: low)
    char m_pad0[0x24];
    // src: GUESS (confidence: low)
    PlotSet_005ce540 m_kHidden;  // +0x24
    // src: GUESS (confidence: low)
    PlotSet_005ce540 m_kPlots;  // +0x30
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

void Object_005cdf50::OnMessage_005ce670(const Message_005ce5c0* pMessage)
{
    Coord_004b68e0 kPos = g_kHexGrid_00c166e0.CellAt(HexVector_004c0190(pMessage->m_sX, pMessage->m_sY));
    if (!g_kHexGrid_00c166e0.IsInside(kPos.m_x, kPos.m_y))
        return;
    int iX = kPos.m_x;
    int iY = kPos.m_y;
    Cell_005cdf50& kCell = Cell(iX, iY);
    kCell.m_bShown = 0;
    m_kHidden.insert(Plot_005ce540(iX, iY));
}
