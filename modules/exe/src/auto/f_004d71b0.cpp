// c5d-cflags: -/GL
// Writes one byte of this map view's per-plot data: moves the hex by the view's transform,
// wraps the resulting column, and stores the value at that column and row.

// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(const Hex_004f3560& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Coord_004b68e0
{
    // src: GUESS (confidence: medium)
    __forceinline Coord_004b68e0(const Coord_004b68e0& kOther) : m_x(kOther.m_x), m_y(kOther.m_y) {}
    __forceinline Coord_004b68e0() {}
    int m_x;  // src: GUESS (confidence: medium)
    int m_y;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Transform_004c0190
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_004f3560 Apply(const Hex_004f3560& kHex) const;
};

// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public Transform_004c0190
{
    // src: GUESS (confidence: medium) [0x004b68e0]
    Coord_004b68e0 WrapCoord(int x, int y) const;
};

// src: GUESS (confidence: low)
class MapBytes_004d71b0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004d71b0]
    void Set(const Hex_004f3560& kHex, const unsigned char& ucValue);

    int m_ai0[0x25];           // src: GUESS (confidence: low)
    int m_iWidth;              // +0x94, src: GUESS (confidence: medium)
    int m_iHeight;             // +0x98, src: GUESS (confidence: medium)
    int m_bWraps;              // +0x9c, src: GUESS (confidence: medium)
    unsigned char* m_pucData;  // +0xa0, src: GUESS (confidence: medium)
};

void MapBytes_004d71b0::Set(const Hex_004f3560& kHex, const unsigned char& ucValue)
{
    Hex_004f3560 kMoved = Apply(Hex_004f3560(kHex));
    int iColumn = kMoved.m_iA + (kMoved.m_iB >> 1);
    int iRow = kMoved.m_iB;
    Coord_004b68e0 kAt;
    kAt = WrapCoord(iColumn, iRow);
    m_pucData[m_iHeight * kAt.m_x + kAt.m_y] = ucValue;
}
