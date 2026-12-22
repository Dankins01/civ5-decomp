// c5d-cflags: -/GL
// Sets the value a map grid holds for a hex.

// src: GUESS (confidence: low)
struct Hex_004f3860
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3860(const Hex_004f3860& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004f3860
{
    // src: GUESS (confidence: low)
    Coord_004f3860(const Coord_004f3860& kOther);
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CoordCopy_004f3860
{
    // src: GUESS (confidence: low)
    __forceinline CoordCopy_004f3860(const Coord_004f3860& k) : m_iX(k.m_iX), m_iY(k.m_iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// c5d-review: #pragma pack(1) keeps the grid value at 5 bytes; the int would otherwise pad it to 8.
#pragma pack(push, 1)
// src: GUESS (confidence: low)
struct Value_004f3860
{
    int m_iValue;           // src: GUESS (confidence: low)
    unsigned char m_ucTag;  // src: GUESS (confidence: low)
};
#pragma pack(pop)
// src: GUESS (confidence: low)
class Grid_004f3860
{
public:
    // src: GUESS (confidence: low) [0x004f3860]
    void Set(const Hex_004f3860& kHex, const Value_004f3860& kValue);
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_004f3860 Apply(const Hex_004f3860& kHex) const;
    // src: GUESS (confidence: low) [0x004c0480]
    Coord_004f3860 WrapCoord(int iX, int iY) const;
    // src: GUESS (confidence: low)
    __forceinline Value_004f3860& Get(const CoordCopy_004f3860& k)
    {
        return m_pValues[m_iHeight * k.m_iX + k.m_iY];
    }
    int m_ai00[0x25];
    int m_iWidth;               // +0x94, src: GUESS (confidence: low)
    int m_iHeight;              // +0x98, src: GUESS (confidence: low)
    bool m_bWrapX;              // +0x9c, src: GUESS (confidence: low)
    Value_004f3860* m_pValues;  // +0xa0, src: GUESS (confidence: low)
};

void Grid_004f3860::Set(const Hex_004f3860& kHex, const Value_004f3860& kValue)
{
    Hex_004f3860 kMoved = Apply(Hex_004f3860(kHex));
    int iY = kMoved.m_iB;
    int iX = (iY >> 1) + kMoved.m_iA;
    Get(CoordCopy_004f3860(WrapCoord(iX, iY))) = kValue;
}
