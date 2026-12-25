// c5d-cflags: -/arch:SSE2 -/GL
// Compares two ways on from a hex edge along the border of one kind of cell: -1 when the first has that kind on
// one side only, 1 when the second does, 0 when neither does.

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
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;  // src: GUESS (confidence: low) [0x004c0190]

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x, m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_004e9290
{
    char m_ac[1];  // src: GUESS (confidence: low)
};
// The cells of a map by hex (as in f_004e9ab0.cpp).
// src: GUESS (confidence: low)
class CellGrid_004e9290 : public HexMatrix_004c0190
{
public:
    Cell_004e9290& At(Coord_004b68e0 kPos);  // src: GUESS (confidence: low) [0x004e9290]
    Cell_004e9290& AtHex(const HexVector_004c0190& kHex);  // src: GUESS (confidence: low) [0x004e9ab0]
    // src: GUESS (confidence: low)
    __forceinline Cell_004e9290& AtInline(const HexVector_004c0190& kHex)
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
class EdgeWalker_004e9f00
{
public:
    int Compare(const Edge_0062c830& kEdge, const Edge_0062c830& kFirst, const Edge_0062c830& kSecond);  // src: GUESS (confidence: low) [0x004e9f00]

    char m_cKind;                 // src: GUESS (confidence: low)
    CellGrid_004e9290* m_pkGrid;  // src: GUESS (confidence: low)
};

int EdgeWalker_004e9f00::Compare(const Edge_0062c830&, const Edge_0062c830& kFirst, const Edge_0062c830& kSecond)
{
    CellGrid_004e9290* pkGrid;
    {
        HexVector_004c0190 kFar((const HexVector_004c0190&)kFirst.m_kHex);
        HexVector_004c0190 kNear((const HexVector_004c0190&)kFirst.m_kHex);
        kFar += g_akHexDirections_0060a330[kFirst.m_iSide % 6];
        pkGrid = m_pkGrid;
        const char cFar = pkGrid->AtInline(kFar).m_ac[0];
        const char cNear = pkGrid->AtInline(kNear).m_ac[0];
        if ((cFar == m_cKind && cNear != m_cKind) || (cNear == m_cKind && cFar != m_cKind))
            return -1;
    }
    {
        HexVector_004c0190 kFar((const HexVector_004c0190&)kSecond.m_kHex);
        HexVector_004c0190 kNear((const HexVector_004c0190&)kSecond.m_kHex);
        kFar += g_akHexDirections_0060a330[kSecond.m_iSide % 6];
        const char cFar = pkGrid->AtHex(kFar).m_ac[0];
        const char cNear = m_pkGrid->AtHex(kNear).m_ac[0];
        if ((cFar == m_cKind && cNear != m_cKind) || (cNear == m_cKind && cFar != m_cKind))
            return 1;
    }
    return 0;
}

// src: GUESS (confidence: low) [0x004ea0c0]
bool GetNextEdge_004ea0c0(Edge_0062c830 kEdge, Edge_0062c830* pkResult, EdgeWalker_004e9f00* pkWalker)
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
