// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Says whether an edge between two plots is marked on the map.

// A hex direction in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    HexVector_0060a330() {}
    HexVector_0060a330(const HexVector_0060a330& k) : x(k.x), y(k.y), z(k.z) {}
    int x, y, z;
};

// The six edge directions.
extern HexVector_0060a330 g_akHexDirections_0060a330[6];  // src: GUESS (confidence: low) [0x00b20ac8]
// The direction an edge has when seen from the hex on its other side.
extern const unsigned char g_aucOppositeDirection_0094ee9c[];  // src: GUESS (confidence: low) [0x0094ee9c]
// The direction that comes next around the hex, going one way or the other.
extern const unsigned char g_aucSides_0062c830[];  // src: GUESS (confidence: low) [0x00951ab4]
extern const unsigned char g_aucSides_00969a94[];  // src: GUESS (confidence: low) [0x00969a94]

// An edge of a hex, once for each way along it: the hex and a direction (0-5 one way, 6-11 the other way).
// src: GUESS (confidence: low)
struct Edge_0062c830
{
    Edge_0062c830() {}
    Edge_0062c830(const Edge_0062c830& k) : m_kHex(k.m_kHex), m_iSide(k.m_iSide) {}
    HexVector_0060a330 m_kHex;  // src: GUESS (confidence: low)
    int m_iSide;                // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Hex_0062c030
{
    // src: GUESS (confidence: low)
    __forceinline Hex_0062c030(const Hex_0062c030& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// A map grid of 200 columns a row, with one bit an edge (as in f_0062c030.cpp).
// src: GUESS (confidence: low)
struct Coord_0062c030
{
    // src: GUESS (confidence: low)
    __forceinline Coord_0062c030(const Hex_0062c030& k) : m_iX((k.m_iB >> 1) + k.m_iA), m_iY(k.m_iB) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_0062c030
{
public:
    int* Get(const Hex_0062c030& kHex);  // src: GUESS (confidence: low) [0x0062c030]
    // src: GUESS (confidence: low)
    __forceinline int* GetInline(const Hex_0062c030& kHex)
    {
        Hex_0062c030 kMoved = Apply(Hex_0062c030(kHex));
        Coord_0062c030 kCoord(kMoved);
        return &m_aaiEntries[kCoord.m_iY * 200 + kCoord.m_iX];
    }
    Hex_0062c030 Apply(const Hex_0062c030& kHex) const;  // src: GUESS (confidence: low) [0x004c0190]

    int m_ai00[0x27];             // src: GUESS (confidence: low)
    int m_aaiEntries[200 * 200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004d0cf0(struct HexVector_004c0190* pkHex);

// Gets the same edge as seen from the neighbour hex (as f_004d0ca0.cpp has it).
// src: GUESS (confidence: low)
__forceinline void GetOppositeEdge(const Edge_0062c830& kEdge, Edge_0062c830& kResult)
{
    const HexVector_0060a330& kDirection = g_akHexDirections_0060a330[kEdge.m_iSide % 6];
    HexVector_0060a330 kHex;
    kHex.x = kEdge.m_kHex.x + kDirection.x;
    kHex.y = kEdge.m_kHex.y + kDirection.y;
    kHex.z = kEdge.m_kHex.z + kDirection.z;
    kResult.m_kHex = kHex;
    kResult.m_iSide = g_aucOppositeDirection_0094ee9c[kEdge.m_iSide];
}

// Gets the same edge as seen from the hex that keeps it: each hex keeps three of its six edges.
// src: GUESS (confidence: low)
__forceinline void NormalizeEdge(const Edge_0062c830& kEdge, Edge_0062c830& kResult)
{
    if (kEdge.m_iSide % 6 >= 3)
    {
        const HexVector_0060a330& kDirection = g_akHexDirections_0060a330[kEdge.m_iSide % 6];
        HexVector_0060a330 kHex;
        kHex.x = kEdge.m_kHex.x;
        kHex.x += kDirection.x;
        kHex.y = kDirection.y;
        kHex.y += kEdge.m_kHex.y;
        kHex.z = kDirection.z;
        kHex.z += kEdge.m_kHex.z;
        kResult.m_kHex = kHex;
        kResult.m_iSide = g_aucOppositeDirection_0094ee9c[kEdge.m_iSide];
    }
    else
        kResult = kEdge;
    WrapHex_004d0cf0((HexVector_004c0190*)&kResult.m_kHex);
}

// src: GUESS (confidence: low)
class Edges_0062c740
{
public:
    // src: GUESS (confidence: low) [0x0062c740]
    bool IsMarked(const Edge_0062c830& kEdge) const;
    // src: GUESS (confidence: low)
    int m_ai00[12];
    // src: GUESS (confidence: low)
    Grid_0062c030 m_kGrid;
};

// src: GUESS (confidence: low) [0x0062c740]
bool Edges_0062c740::IsMarked(const Edge_0062c830& kEdge) const
{
    Edge_0062c830 k(kEdge);
    if (k.m_iSide % 6 >= 3)
        GetOppositeEdge(k, k);
    WrapHex_004d0cf0((HexVector_004c0190*)&k.m_kHex);
    if (*const_cast<Grid_0062c030&>(m_kGrid).GetInline((const Hex_0062c030&)k.m_kHex) & (1 << k.m_iSide))
        return true;
    return false;
}
