// c5d-cflags: -/GL
// Shows or hides the marker of the cell a message names.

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
    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium)
    bool IsInside(int x, int y) const
    {
        return (m_bWrapX || (x >= 0 && x < m_iWidth)) && y >= 0 && y < m_iHeight;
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
    // src: GUESS (confidence: low)
    unsigned char m_ucKind;
    // src: GUESS (confidence: low)
    char m_ac01[3];
    // src: GUESS (confidence: low)
    unsigned int m_bShown : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uRest : 31;
};

// src: GUESS (confidence: low)
class CellGrid_005faff0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x005faff0]
    Cell_005faff0& At(Coord_004b68e0 kPos);
};

// src: GUESS (confidence: low)
struct Message_00608d00
{
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    int m_iKind;
};

// src: GUESS (confidence: low)
class Object_004c6330
{
public:
    // src: GUESS (confidence: low) [0x00608d00]
    void OnMessage_00608d00(const Message_00608d00* pMessage);

    // src: GUESS (confidence: low)
    char m_pad0[0x168];
    // src: GUESS (confidence: low)
    CellGrid_005faff0 m_kCells;
};

void Object_004c6330::OnMessage_00608d00(const Message_00608d00* pMessage)
{
    HexVector_004c0190 kHex(pMessage->m_sX, pMessage->m_sY);
    HexVector_004c0190 kCell = m_kCells.Transform(kHex);
    Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
    if (!m_kCells.IsInside(kPos.m_x, kPos.m_y))
        return;
    Cell_005faff0& kEntry = m_kCells.At(kPos);
    if (pMessage->m_iKind == -1)
    {
        kEntry.m_bShown = 0;
        kEntry.m_ucKind = 0;
    }
    else
    {
        kEntry.m_ucKind = (unsigned char)pMessage->m_iKind;
        kEntry.m_bShown = 1;
    }
}
