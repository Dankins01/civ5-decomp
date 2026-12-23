// c5d-cflags: -/GL
// Sets the message's flag bit at the message's hex position.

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
    __forceinline void SetFlag(HexVector_004c0190 kHex, int iBit)
    {
        Coord_004b68e0 kPos = CellAt(kHex);
        m_aiCells[kPos.m_y * 200 + kPos.m_x] |= 1 << iBit;
    }

    // src: GUESS (confidence: low)
    int m_pad40[0x17];
    // src: GUESS (confidence: low)
    int m_aiCells[200 * 200];
};

// src: GUESS (confidence: low)
struct Message_0062dc10
{
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;
    // src: GUESS (confidence: low)
    unsigned char m_ucBit;
};

// src: GUESS (confidence: low)
class Object_0062dc10
{
public:
    // src: GUESS (confidence: low) [0x0062dc10]
    void OnMessage(const Message_0062dc10* pMessage);

    // src: GUESS (confidence: low)
    char m_pad0[0x30];
    // src: GUESS (confidence: low)
    IntGrid_0062c030 m_kFlags;
};

void Object_0062dc10::OnMessage(const Message_0062dc10* pMessage)
{
    m_kFlags.SetFlag(pMessage->m_kHex, pMessage->m_ucBit);
}
