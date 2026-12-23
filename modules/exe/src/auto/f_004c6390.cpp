// c5d-cflags: -/GL
// Marks one of the three sides of the cell at a message's hex position.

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
    int m_ai00[12];
    // src: GUESS (confidence: low)
    unsigned int m_uLow : 6;
    // src: GUESS (confidence: low)
    unsigned int m_uState : 2;
    // src: GUESS (confidence: low)
    unsigned int m_uMiddle : 3;
    // src: GUESS (confidence: low)
    unsigned int m_uSides : 3;
    // src: GUESS (confidence: low)
    unsigned int m_uRest : 18;
};

// src: GUESS (confidence: low)
class CellGrid_004c1930 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c1930]
    Cell_004c1930& At(Coord_004b68e0 kPos);

    // src: GUESS (confidence: low)
    Cell_004c1930& CellAtHex(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};

// src: GUESS (confidence: low)
struct Message_004c6390
{
    int m_iType;  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    unsigned char m_ucDirection;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_004c6330
{
public:
    // src: GUESS (confidence: low) [0x004c6390]
    void OnMessage_004c6390(const Message_004c6390* pMessage);

    // src: GUESS (confidence: low)
    char m_pad0[0x168];
    // src: GUESS (confidence: low)
    CellGrid_004c1930 m_kCells;
};

void Object_004c6330::OnMessage_004c6390(const Message_004c6390* pMessage)
{
    Cell_004c1930& kCell = m_kCells.CellAtHex(pMessage->m_kHex);
    kCell.m_uSides |= 1 << (pMessage->m_ucDirection % 3);
}
