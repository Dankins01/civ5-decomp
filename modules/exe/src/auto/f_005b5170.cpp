// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Whether the hex on the right side of an edge has any of the given flags.

// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x, y, z;
};
// src: GUESS (confidence: low)
struct HexEdge_004d0ca0
{
    HexVector_0060a330 m_kHex;  // src: GUESS (confidence: low)
    int m_iDirection;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d0ca0]
void GetOppositeEdge_004d0ca0(const HexEdge_004d0ca0& kEdge, HexEdge_004d0ca0& kResult);
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Grid_005553e0
{
    // src: GUESS (confidence: low) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
// src: GUESS (confidence: low)
class Object_005b4de0
{
public:
    // src: GUESS (confidence: low) [0x005b4de0]
    bool HasFlags(HexVector_004c0190 kHex, int iFlags);
    // src: GUESS (confidence: low) [0x005b5170]
    bool EdgeHasFlags(HexEdge_004d0ca0 kEdge, const int& iSide, int iFlags);
    char m_pad0[0x4004];
    Grid_005553e0 m_kFlags;  // src: GUESS (confidence: low)
};

bool Object_005b4de0::EdgeHasFlags(HexEdge_004d0ca0 kEdge, const int& iSide, int iFlags)
{
    if (iSide == 1)
    {
        if (kEdge.m_iDirection % 12 >= 6)
            GetOppositeEdge_004d0ca0(kEdge, kEdge);
    }
    else if (kEdge.m_iDirection % 12 < 6)
        GetOppositeEdge_004d0ca0(kEdge, kEdge);
    const HexVector_004c0190& kHex = (const HexVector_004c0190&)kEdge.m_kHex;
    if (m_kFlags.IsHexInside(kHex) && HasFlags(kHex, iFlags))
        return true;
    return false;
}
