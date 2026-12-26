// c5d-cflags: -/arch:SSE2 -/GL
// c5d-review: the comparison (as f_004f4900.cpp has it) is repeated here, __declspec(noinline), because the original keeps
// values in registers across its call.
// Picks the way on from a hex edge along the border of a set of plots: the next edge on either side, whichever the
// comparison puts first. False when neither leads on.

// A hex direction in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x, y, z;
};

// The six edge directions.
extern HexVector_0060a330 g_akHexDirections_0060a330[6];  // src: GUESS (confidence: low) [0x00b20ac8]
// The direction an edge has when seen from the hex on its other side.
extern const unsigned char g_aucOppositeDirection_0094ee9c[];  // src: GUESS (confidence: low) [0x0094ee9c]
// The direction that comes next around the hex.
extern const unsigned char g_aucSides_0062c830[];  // src: GUESS (confidence: low) [0x00951ab4]

// An edge of a hex, once for each way along it: the hex and a direction (0-5 one way, 6-11 the other way).
// src: GUESS (confidence: low)
struct Edge_0062c830
{
    HexVector_0060a330 m_kHex;  // src: GUESS (confidence: low)
    int m_iSide;                // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(const Hex_004f3560& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC, const Hex_004f3560& kTo) : m_iA(kTo.m_iA), m_iB(kTo.m_iB),
        m_iC(kTo.m_iC) { m_iA += iA; m_iB += iB; m_iC += iC; }
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560 operator+(const Hex_004f3560& kOther) const { return Hex_004f3560(kOther.m_iA,
            kOther.m_iB, kOther.m_iC, *this); }
    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern Hex_004f3560 g_akDirections_004f4900[];
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004f4900(Hex_004f3560* pHex);
// src: GUESS (confidence: low)
struct Edge_004f4900
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560 GetOther() const { return m_kPlot + g_akDirections_004f4900[m_iDirection % 6]; }
    Hex_004f3560 m_kPlot;
    int m_iDirection;
};
// src: GUESS (confidence: low)
class Map_004f4900
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;
    // src: GUESS (confidence: low) [0x004d7220]
    bool& Get(const Hex_004f3560& kHex);
    int m_i00;
};
// src: GUESS (confidence: low)
class EdgeOrder_004f5ef0
{
public:
    // src: GUESS (confidence: low) [0x004f4900]
    __declspec(noinline) int Compare(int iUnused, const Edge_004f4900* pA, const Edge_004f4900* pB)
    {
        if (IsBorder(pA))
            return -1;
        if (IsBorder(pB))
            return 1;
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsMarked(const Hex_004f3560& kHex)
    {
        bool bMarked = false;
        if (m_pMap->IsOnMap(kHex))
        {
            Map_004f4900* pMap = m_pMap;
            bMarked = pMap->Get(kHex);
        }
        return bMarked;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsBorder(const Edge_004f4900* pEdge)
    {
        Hex_004f3560 kPlot = pEdge->m_kPlot;
        Hex_004f3560 kOther = pEdge->GetOther();
        WrapHex_004f4900(&kOther);
        WrapHex_004f4900(&kPlot);
        bool bOther = IsMarked(kOther);
        bool bPlot = IsMarked(kPlot);
        return (bOther && !bPlot) || (!bOther && bPlot);
    }
    Map_004f4900* m_pMap;
};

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

// src: GUESS (confidence: low) [0x004f5ef0]
bool GetNextEdge_004f5ef0(Edge_0062c830 kEdge, Edge_0062c830* pkResult, EdgeOrder_004f5ef0* pkOrder)
{
    Edge_0062c830 kFirst = kEdge;
    if (kEdge.m_iSide % 12 < 6)
        GetOppositeEdge(kFirst, kFirst);
    kFirst.m_iSide = g_aucSides_0062c830[kFirst.m_iSide];
    Edge_0062c830 kSecond = kEdge;
    if (kEdge.m_iSide % 12 >= 6)
        GetOppositeEdge(kSecond, kSecond);
    kSecond.m_iSide = g_aucSides_0062c830[kSecond.m_iSide];
    int iResult = pkOrder->Compare((int)&kEdge, (const Edge_004f4900*)&kFirst, (const Edge_004f4900*)&kSecond);
    if (iResult < 0)
    {
        *pkResult = kFirst;
        return true;
    }
    if (iResult > 0)
    {
        *pkResult = kSecond;
        return true;
    }
    return false;
}
