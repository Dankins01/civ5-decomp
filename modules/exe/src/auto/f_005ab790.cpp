// c5d-cflags: -/GL
// Writes one value of this map view's per-plot data: moves the hex by the view's transform and stores the value at
// the resulting column and row.

// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(const Hex_004f3560& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Transform_004c0190
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_004f3560 Apply(const Hex_004f3560& kHex) const;
};

// src: GUESS (confidence: low)
struct Coord_005ab790
{
    // src: GUESS (confidence: low)
    __forceinline Coord_005ab790(int x, int y) : m_x(x), m_y(y) {}
    // src: GUESS (confidence: low)
    __forceinline Coord_005ab790(const Coord_005ab790& kOther) : m_x(kOther.m_x), m_y(kOther.m_y) {}
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapInts_005ab790 : public Transform_004c0190
{
public:
    // src: GUESS (confidence: low) [0x005ab790]
    void Set(const Hex_004f3560& kHex, const int& iValue);
    int m_ai0[0x26];  // src: GUESS (confidence: low)
    int m_iHeight;    // +0x98, src: GUESS (confidence: low)
    int* m_piData;    // +0x9c, src: GUESS (confidence: low)
};

void MapInts_005ab790::Set(const Hex_004f3560& kHex, const int& iValue)
{
    Hex_004f3560 kMoved = Apply(Hex_004f3560(kHex));
    int iColumn = kMoved.m_iA + (kMoved.m_iB >> 1);
    Coord_005ab790 kAt(iColumn, kMoved.m_iB);
    m_piData[m_iHeight * kAt.m_x + kAt.m_y] = iValue;
}
