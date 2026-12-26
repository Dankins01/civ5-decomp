// c5d-cflags: -/EHsc -/GL
// Draws the river on an edge of a hex, once for each of its two sides, unless the edge lies off the map.
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    HexVector_004c0190& operator=(const HexVector_004c0190& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

struct HexVector_0060a330
{
    int x, y, z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low) [0x0094ee9c]
extern const unsigned char g_aucOppositeDirection_0094ee9c[];
// src: GUESS (confidence: low) [0x00c1656c]
extern int g_wrapMode_00d90fbc;

struct Edge_006348e0
{
    Edge_006348e0() {}
    Edge_006348e0(const HexVector_004c0190& kHex, int iDirection) : m_kHex(kHex), m_iDirection(iDirection) {}

    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
};

class Rivers_006356c0
{
public:
    // src: GUESS (confidence: low) [0x006356c0]
    void DrawEdge(const Edge_006348e0* pkEdge, int iFirst, int iSecond);

private:
    // src: GUESS (confidence: low) [0x006348e0]
    bool IsPastTop(const Edge_006348e0* pkEdge);
    // src: GUESS (confidence: low) [0x006349a0]
    bool IsPastSide(const Edge_006348e0* pkEdge);
    // src: GUESS (confidence: low) [0x00635410]
    void DrawSide(const Edge_006348e0& kEdge, int iFirst, int iSecond, int iSide);
};

// The same edge, always named by the hex for which it is one of the first three directions.
__forceinline Edge_006348e0 GetMainEdge_006356c0(const Edge_006348e0& kEdge)
{
    const int iDirection = kEdge.m_iDirection % 6;
    if (iDirection >= 3)
    {
        const HexVector_0060a330& kStep = g_akHexDirections_0060a330[iDirection];
        return Edge_006348e0(HexVector_004c0190(kEdge.m_kHex.x + kStep.x, kEdge.m_kHex.y + kStep.y,
                                                kEdge.m_kHex.z + kStep.z),
                             g_aucOppositeDirection_0094ee9c[kEdge.m_iDirection]);
    }
    return kEdge;
}

void Rivers_006356c0::DrawEdge(const Edge_006348e0* pkEdge, int iFirst, int iSecond)
{
    if (IsPastTop(pkEdge))
        return;
    if (g_wrapMode_00d90fbc == 0 && IsPastSide(pkEdge))
        return;
    {
        Edge_006348e0 kEdge = GetMainEdge_006356c0(*pkEdge);
        int iDirection = kEdge.m_iDirection;
        DrawSide(kEdge, iFirst, iSecond, 0);
        iDirection = iDirection % 12 < 6 ? iDirection + 6 : iDirection - 6;
        kEdge.m_iDirection = iDirection;
        DrawSide(kEdge, iFirst, iSecond, 1);
    }
}
