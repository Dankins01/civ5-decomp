// c5d-cflags: -/GL
// Passes a message's hex position on as a grid cell.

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
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        Coord_004b68e0 kPos;
        kPos.m_x = kCell.x + (kCell.y >> 1);
        kPos.m_y = kCell.y;
        return kPos;
    }
};

extern MapGrid_004b68e0 g_kHexGrid_00c166e0;  // src: GUESS (confidence: low) [0x00c166e0]

// src: GUESS (confidence: low)
struct Message_005ce2f0
{
    int m_iType;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_005cdf50
{
public:
    // src: GUESS (confidence: low) [0x005ce0c0]
    void OnCell_005ce0c0(const Coord_004b68e0& kPos, int iValue);
    // src: GUESS (confidence: low) [0x005ce2f0]
    void OnMessage_005ce2f0(const Message_005ce2f0* pMessage);

    // src: GUESS (confidence: low)
    void OnCell(int x, int y, int iValue)
    {
        Coord_004b68e0 kPos = {x, y};
        OnCell_005ce0c0(kPos, iValue);
    }
};

void Object_005cdf50::OnMessage_005ce2f0(const Message_005ce2f0* pMessage)
{
    Coord_004b68e0 kPos = g_kHexGrid_00c166e0.CellAt(HexVector_004c0190(pMessage->m_sX, pMessage->m_sY));
    OnCell(kPos.m_x, kPos.m_y, pMessage->m_iValue);
}
