// c5d-cflags: -/arch:SSE2 -/GL
// c5d-review: __declspec(noalias) on Transform stands in for what the original's whole-program build knew by itself:
// it only reads memory. Without it two instructions after a call change places.
// Compares two ways on from a hex edge along the border of the cells with one flag: -1 when the first has the flag
// on one side only, 1 when the second does, 0 when neither does.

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

// A hex in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190& operator+=(const HexVector_0060a330& kOther)
    {
        x += kOther.x;
        y += kOther.y;
        z += kOther.z;
        return *this;
    }

    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    __declspec(noalias) HexVector_004c0190 Transform(const HexVector_004c0190& v) const;  // src: GUESS (confidence: low) [0x004c0190]

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x, m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005faff0
{
    unsigned int m_ai[2];  // src: GUESS (confidence: low)
};
// The cells of a map by hex (as in f_004e9ab0.cpp).
// src: GUESS (confidence: low)
class CellGrid_005faff0 : public HexMatrix_004c0190
{
public:
    Cell_005faff0& At(Coord_004b68e0 kPos);  // src: GUESS (confidence: low) [0x005faff0]
    // src: GUESS (confidence: low)
    __forceinline Cell_005faff0& AtInline(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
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

// src: GUESS (confidence: low)
class EdgeWalker_00608f30
{
public:
    int Compare(const Edge_0062c830& kEdge, const Edge_0062c830& kFirst, const Edge_0062c830& kSecond);  // src: GUESS (confidence: low) [0x00608f30]

    CellGrid_005faff0* m_pkGrid;  // src: GUESS (confidence: low)
};

int EdgeWalker_00608f30::Compare(const Edge_0062c830&, const Edge_0062c830& kFirst, const Edge_0062c830& kSecond)
{
    const int iX1 = kFirst.m_kHex.x, iY1 = kFirst.m_kHex.y, iZ1 = kFirst.m_kHex.z;
    HexVector_004c0190 kFar1(iX1, iY1, iZ1);
    kFar1 += g_akHexDirections_0060a330[kFirst.m_iSide % 6];
    const int iX2 = kSecond.m_kHex.x, iY2 = kSecond.m_kHex.y, iZ2 = kSecond.m_kHex.z;
    HexVector_004c0190 kFar2(iX2, iY2, iZ2);
    kFar2 += g_akHexDirections_0060a330[kSecond.m_iSide % 6];

    CellGrid_005faff0* const pkGrid = m_pkGrid;
    const unsigned int uNear1 = (pkGrid->AtInline(HexVector_004c0190(iX1, iY1, iZ1)).m_ai[1] >> 3) & 1;
    const unsigned int uFar1 = (pkGrid->AtInline(kFar1).m_ai[1] >> 3) & 1;
    const unsigned int uNear2 = (pkGrid->AtInline(HexVector_004c0190(iX2, iY2, iZ2)).m_ai[1] >> 3) & 1;
    const unsigned int uFar2 = (pkGrid->AtInline(kFar2).m_ai[1] >> 3) & 1;
    if ((uNear1 && !uFar1) || (uFar1 && !uNear1))
        return -1;
    if ((uNear2 && !uFar2) || (uFar2 && !uNear2))
        return 1;
    return 0;
}

// src: GUESS (confidence: low) [0x006096c0]
bool GetNextEdge_006096c0(Edge_0062c830 kEdge, Edge_0062c830* pkResult, EdgeWalker_00608f30* pkWalker)
{
    Edge_0062c830 kFirst = kEdge;
    if (kEdge.m_iSide % 12 < 6)
        GetOppositeEdge(kFirst, kFirst);
    kFirst.m_iSide = g_aucSides_0062c830[kFirst.m_iSide];
    Edge_0062c830 kSecond = kEdge;
    if (kEdge.m_iSide % 12 >= 6)
        GetOppositeEdge(kSecond, kSecond);
    kSecond.m_iSide = g_aucSides_0062c830[kSecond.m_iSide];
    int iResult = pkWalker->Compare(kEdge, kFirst, kSecond);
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
